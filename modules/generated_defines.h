
	static inline int cas_add_disk(struct gendisk *gd)
	{
		return add_disk(gd);
	}

    static inline bool cas_bdev_exist(const char *path)
    {
        dev_t dev;
        int result;

        result = lookup_bdev(path, &dev);
        return !result;
    }

    static inline bool cas_bdev_match(const char *path, struct block_device *bd)
    {
        dev_t dev;
        int result;

        result = lookup_bdev(path, &dev);
        if (result)
            return false;

        return (bd->bd_dev == dev);
    }
#define cas_bdev_nr_sectors(bd) \
            bdev_nr_sectors(bd)
typedef struct file *cas_bdev_handle_t;
#define cas_bdev_open_by_path(path, mode, holder) \
			bdev_file_open_by_path(path, mode, holder, NULL)
#define cas_bdev_get_from_handle(handle) \
			file_bdev(handle)
#define cas_bdev_release(handle, mode, holder) \
			__fput_sync(handle)
#define cas_bdev_whole(bd) \
            bdev_whole(bd)

	static inline int cas_bd_get_next_part(struct block_device *bd)
	{
		int part_no = 0;
		struct gendisk *disk = bd->bd_disk;
		struct block_device *part;
		unsigned long idx;

		xa_for_each(&disk->part_tbl, idx, part) {
			if ((part_no = bdev_partno(part))) {
				break;
			}
		}

		return part_no;
	}

	static inline int cas_blk_get_part_count(struct block_device *bdev)
	{
		struct block_device *part;
		unsigned long idx;
		int count = 0;

		xa_for_each(&bdev->bd_disk->part_tbl, idx, part) {
			count++;
		}

		return count;
	}
static inline struct bio *cas_bio_alloc(struct block_device *bdev, gfp_t gfp_mask, unsigned short num_vecs)
		{
			BUG_ON(!bdev);
			return bio_alloc(bdev, num_vecs, 0, gfp_mask);
		}
#define CAS_BIO_SET_DEV(bio, bdev) \
            bio->bi_bdev = bdev
#define CAS_BIO_GET_DEV(bio) \
            bio->bi_bdev->bd_disk
#define CAS_IS_DISCARD(bio) \
			(bio_op(bio) == REQ_OP_DISCARD)
#define CAS_BIO_DISCARD \
			(REQ_OP_DISCARD)
#define CAS_BIO_OP_STATUS(bio) \
			bio->bi_status
#define CAS_BIO_OP_FLAGS_FORMAT "0x%016X"
#define CAS_BIO_OP_FLAGS(bio) \
			(bio)->bi_opf
#define CAS_BIO_GET_GENDISK(bio) (bio->bi_bdev->bd_disk)
#define CAS_BIO_BISIZE(bio) \
			bio->bi_iter.bi_size
#define CAS_BIO_BISECTOR(bio) \
			bio->bi_iter.bi_sector
#define CAS_BIO_MAX_VECS ((uint32_t)BIO_MAX_VECS)

    static inline struct bio *cas_bio_split(struct bio *bio, int sectors)
    {
        return bio_split(bio, sectors, GFP_NOIO, &fs_bio_set);
    }
#define CAS_SEGMENT_BVEC(vec) \
			(&(vec))
#define cas_blk_queue_exit(q) 
#define CAS_BLK_STATUS_T blk_status_t
#define CAS_BLK_STS_NOTSUPP BLK_STS_NOTSUPP
#define CAS_BLKDEV_DEFAULT_RQ (BLKDEV_DEFAULT_RQ)
#define CAS_BLK_MODE blk_mode_t
#define CAS_BLK_MODE_READ BLK_OPEN_READ
#define CAS_BLK_MODE_WRITE BLK_OPEN_WRITE
#define CAS_BLK_MODE_EXCL BLK_OPEN_EXCL
#define _CAS_GENHD_FLAGS (GENHD_FL_NO_PART)
#define cas_class_create(owner, name) \
			class_create(name)

	static inline void _cas_cleanup_disk(struct gendisk *gd)
	{
		put_disk(gd);
	}

	static inline void cas_cleanup_queue(struct request_queue *q)
	{
		if (queue_is_mq(q))
			blk_mq_destroy_queue(q);
	}
#define CAS_COMPLETE_AND_EXIT(compl, code) kthread_complete_and_exit(compl, code)
#define CAS_DAEMONIZE(name, arg...) \
			do { } while (0)
#define CAS_ALIAS_NODE_TO_DENTRY(alias) \
			container_of(alias, struct dentry, d_u.d_alias)
#define CAS_SET_DISCARD_ZEROES_DATA(queue_limits, val) \
			({})
#define CAS_ERRNO_TO_BLK_STS(status) errno_to_blk_status(status)
#define CAS_IS_SET_FLUSH(flags) \
            ((flags) & REQ_PREFLUSH)
#define CAS_SET_FLUSH(flags) \
            ((flags) | REQ_PREFLUSH)
#define CAS_CLEAR_FLUSH(flags) \
            ((flags) & ~REQ_PREFLUSH)
#define GET_DISK_MAX_PARTS(x) DISK_MAX_PARTS

        static inline unsigned long cas_get_free_memory(void)
        {
            return si_mem_available() << PAGE_SHIFT;
        }

        static inline int cas_has_discard_support(struct block_device *bd)
	{
		return !!bdev_max_discard_sectors(bd);
	}
#define CAS_ALIAS_NODE_TYPE \
			struct hlist_node
#define CAS_DENTRY_LIST_EMPTY(head) \
			hlist_empty(head)
#define CAS_INODE_FOR_EACH_DENTRY(pos, head) \
			hlist_for_each(pos, head)
#define CAS_FILE_INODE(file) \
			file->f_inode
#define CAS_KRETURN(_x) return 
#define CAS_MAKE_REQ_RET_TYPE void 
#define make_request_fn void

        static inline void cas_blk_queue_make_request(struct request_queue *q,
                make_request_fn *mfn)
        {
        }
#define CAS_MODULE_PUT_AND_EXIT(code) module_put_and_kthread_exit(code)
#define CAS_BLK_MQ_F_STACKING \
            BLK_MQ_F_STACKING
#define CAS_BLK_MQ_F_BLOCKING \
            BLK_MQ_F_BLOCKING
#define CAS_BLK_MQ_F_SHOULD_MERGE 0

#include <uapi/asm-generic/mman-common.h>
#include <uapi/linux/mman.h>
	static inline unsigned long cas_vm_mmap(struct file *file,
			unsigned long addr, unsigned long len)
	{
		return vm_mmap(file, addr, len, PROT_READ | PROT_WRITE,
			MAP_ANONYMOUS | MAP_PRIVATE, 0);
	}

	static inline int cas_vm_munmap(unsigned long start, size_t len)
	{
		return vm_munmap(start, len);
	}

	static inline pgoff_t cas_page_index(struct page *page)
	{
		struct folio *folio = page_folio(page);

		return folio->index;
	}

	static inline struct address_space *cas_page_mapping(struct page *page)
	{
		struct folio *folio = page_folio(page);

		return folio->mapping;
	}

	static inline int cas_preempt_model_voluntary(void)
	{
		return preempt_model_voluntary();
	}

	static inline int cas_preempt_model_none(void)
	{
		return preempt_model_none();
	}
#define CAS_SET_QUEUE_CHUNK_SECTORS(queue, chunk_size) \
			queue->limits.chunk_sectors = chunk_size

	static inline void cas_queue_max_discard_sectors(
			struct request_queue *q,
			unsigned int max_discard_sectors)
	{
		struct queue_limits *lim = &q->limits;

		lim->max_hw_discard_sectors = max_discard_sectors;
		lim->max_discard_sectors =
			min(max_discard_sectors, lim->max_user_discard_sectors);
	}
#define CAS_QUEUE_FLAG_SET(flag, request_queue) \
			blk_queue_flag_set(flag, request_queue)

	static inline void cas_copy_queue_limits(struct request_queue *exp_q,
			struct queue_limits *cache_q_limits, struct request_queue *core_q)
	{
		exp_q->limits = *cache_q_limits;
		exp_q->limits.max_sectors = core_q->limits.max_sectors;
		exp_q->limits.max_hw_sectors = core_q->limits.max_hw_sectors;
		exp_q->limits.max_segments = core_q->limits.max_segments;
		exp_q->limits.max_write_zeroes_sectors = 0;
	}

	static inline void cas_cache_set_no_merges_flag(struct request_queue *cache_q)
	{
	}

	static inline bool cas_queue_limits_is_misaligned(
			struct queue_limits *lim)
	{
		return lim->features & BLK_FLAG_MISALIGNED;
	}

	static inline void cas_queue_set_nonrot(struct request_queue *q)
	{
	}

        static inline void cas_reread_partitions(struct block_device *bdev)
        {
            bdev_disk_changed(bdev->bd_disk, false);
        }
#define CAS_SET_SUBMIT_BIO(_fn) .submit_bio = _fn,

	static inline void cas_submit_bio(int rw, struct bio *bio)
	{
		CAS_BIO_OP_FLAGS(bio) |= rw;
		submit_bio(bio);
	}
#define CAS_GET_CURRENT_TIME(timespec) ktime_get_real_ts64(timespec)

        static inline int cas_vfs_ioctl(struct file *file, unsigned int cmd,
                unsigned long arg)
        {
            return vfs_ioctl(file, cmd, arg);
        }

        static inline void *cas_vmalloc(unsigned long size, gfp_t gfp_mask)
        {
            return __vmalloc(size, gfp_mask);
        }
#define CAS_WLTH_SUPPORT \
			1
typedef struct queue_limits cas_queue_limits_t;

        static inline int cas_alloc_disk(struct gendisk **gd, struct request_queue **queue,
			struct blk_mq_tag_set *tag_set, cas_queue_limits_t *lim)
        {
		*gd = blk_alloc_disk(lim, NUMA_NO_NODE);
		if (IS_ERR(*gd))
			return PTR_ERR(*gd);

		*queue = (*gd)->queue;

		return 0;
        }

	static inline void cas_cleanup_disk(struct gendisk *gd)
	{
		_cas_cleanup_disk(gd);
	}
#define CAS_REFER_BDEV_CLOSE_CALLBACK(name) \
			name##_callback_wrapper
#define CAS_BDEV_CLOSE(name, DISK) \
			static void name##_callback(DISK); \
			static void name##_callback_wrapper(struct gendisk *gd) \
			{ \
				name##_callback(gd); \
			} \
			static void name##_callback(DISK)
#define CAS_REFER_BDEV_OPEN_CALLBACK(name) \
			name##_callback_wrapper
#define CAS_BDEV_OPEN(name, DISK) \
			static int name##_callback(DISK); \
			static int name##_callback_wrapper(struct gendisk *gd, \
					CAS_BLK_MODE _mode) \
			{ \
				return name##_callback(gd->part0->bd_disk); \
			} \
			static int name##_callback(DISK)
#define CAS_REFER_BLOCK_CALLBACK(name) \
				   name##_callback
#define CAS_BLOCK_CALLBACK_INIT(BIO) \
			{; }
#define CAS_BLOCK_CALLBACK_RETURN(BIO) \
			{ return; }
#define CAS_BIO_ENDIO(BIO, BYTES_DONE, ERROR) \
			({ CAS_BIO_OP_STATUS(BIO) = ERROR; bio_endio(BIO); })
#define CAS_DECLARE_BLOCK_CALLBACK(name, BIO, BYTES_DONE, ERROR) \
			static void name##_callback(BIO)
#define CAS_BLOCK_CALLBACK_ERROR(BIO, ERROR) \
			CAS_BIO_OP_STATUS(BIO)

        static inline unsigned long long cas_generic_start_io_acct(
                struct bio *bio)
        {
            return bio_start_io_acct(bio);
        }

        static inline void cas_generic_end_io_acct(
                struct bio *bio, unsigned long start_time)
        {
            bio_end_io_acct(bio, start_time);
        }
#define CAS_CHECK_QUEUE_FLUSH(q) \
			(q->limits.features & BLK_FEAT_WRITE_CACHE)
#define CAS_CHECK_QUEUE_FUA(q) \
			(q->limits.features & BLK_FEAT_FUA)
#define CAS_BLK_FEAT_WRITE_CACHE BLK_FEAT_WRITE_CACHE
#define CAS_BLK_FEAT_FUA BLK_FEAT_FUA
#define CAS_SET_QUEUE_LIMIT(lim, flag) \
			({ lim->features |= flag; })

	static inline void cas_set_queue_flush_fua(struct request_queue *q,
			bool flush, bool fua) {}

	static inline void cas_set_discard_flag(struct request_queue *q)
	{
		(void)q;
	}
