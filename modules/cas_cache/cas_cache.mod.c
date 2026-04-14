#include <linux/module.h>
#include <linux/export-internal.h>
#include <linux/compiler.h>

MODULE_INFO(name, KBUILD_MODNAME);

__visible struct module __this_module
__section(".gnu.linkonce.this_module") = {
	.name = KBUILD_MODNAME,
	.init = init_module,
#ifdef CONFIG_MODULE_UNLOAD
	.exit = cleanup_module,
#endif
	.arch = MODULE_ARCH_INIT,
};



static const struct modversion_info ____versions[]
__used __section("__versions") = {
	{ 0x1cae9a42, "filp_open" },
	{ 0xd2a5c8c0, "__blk_alloc_disk" },
	{ 0x7c561e03, "bdev_file_open_by_path" },
	{ 0xaa5a6835, "try_module_get" },
	{ 0x9f222e1e, "alloc_chrdev_region" },
	{ 0xa61fd7aa, "__check_object_size" },
	{ 0xdb5c5ac9, "__init_rwsem" },
	{ 0x81dc09ac, "blk_start_plug" },
	{ 0x0040afbe, "param_ops_uint" },
	{ 0x092a35a2, "_copy_from_user" },
	{ 0x2182515b, "__num_online_cpus" },
	{ 0xeedf6996, "vfs_ioctl" },
	{ 0x534ed5f3, "__msecs_to_jiffies" },
	{ 0xd710adbf, "__kmalloc_noprof" },
	{ 0x69e8d4fe, "device_add_disk" },
	{ 0x40a621c5, "snprintf" },
	{ 0x65026e43, "complete" },
	{ 0x49733ad6, "queue_work_on" },
	{ 0xd272d446, "__SCT__preempt_schedule" },
	{ 0x9e48dddc, "vm_munmap" },
	{ 0x60c9c0b3, "__init_swait_queue_head" },
	{ 0xc87f4bab, "finish_wait" },
	{ 0xa1dacb42, "class_destroy" },
	{ 0xbd03ed67, "this_cpu_off" },
	{ 0x5a844b26, "__x86_indirect_thunk_r15" },
	{ 0x41de7873, "__printk_ratelimit" },
	{ 0xa53f4e29, "memcpy" },
	{ 0xcb8b6ec6, "kfree" },
	{ 0x0e0926b0, "kthread_complete_and_exit" },
	{ 0xd8eec0c4, "vm_mmap" },
	{ 0x0db8d68d, "prepare_to_wait_event" },
	{ 0x16ab4215, "__wake_up" },
	{ 0x37197a78, "vsnprintf" },
	{ 0xe1e1f979, "_raw_spin_lock_irqsave" },
	{ 0xde338d9a, "_raw_spin_lock" },
	{ 0x1e1918dc, "path_put" },
	{ 0x65bd0677, "down_read_trylock" },
	{ 0x7f89ed92, "bio_end_io_acct_remapped" },
	{ 0xd272d446, "__fentry__" },
	{ 0xdd6830c7, "sysfs_emit" },
	{ 0x15b3467c, "blk_mq_alloc_tag_set" },
	{ 0x630dad60, "wake_up_process" },
	{ 0x5a844b26, "__x86_indirect_thunk_rax" },
	{ 0xd272d446, "dump_stack" },
	{ 0xe8213e80, "_printk" },
	{ 0xa19913fc, "put_disk" },
	{ 0xbd03ed67, "__ref_stack_chk_guard" },
	{ 0xff7fbdd1, "___ratelimit" },
	{ 0x6ac784f4, "schedule_timeout" },
	{ 0xd272d446, "schedule" },
	{ 0x8fd1737a, "__fput_sync" },
	{ 0xd272d446, "__stack_chk_fail" },
	{ 0x8ce83585, "queue_delayed_work_on" },
	{ 0xd710adbf, "__kmalloc_large_noprof" },
	{ 0x9479a1e8, "strnlen" },
	{ 0x5a844b26, "__x86_indirect_thunk_rdx" },
	{ 0xcf119e7a, "__free_pages" },
	{ 0x296b9459, "strrchr" },
	{ 0x81dc09ac, "blk_finish_plug" },
	{ 0x0c161ddc, "capable" },
	{ 0x05ae1cd0, "submit_bio" },
	{ 0xfb3c09a7, "module_put" },
	{ 0xcbcf2be0, "bio_start_io_acct" },
	{ 0x90a48d82, "__ubsan_handle_out_of_bounds" },
	{ 0xbd03ed67, "page_offset_base" },
	{ 0xd70733be, "sized_strscpy" },
	{ 0x293a8f4c, "bdev_discard_alignment" },
	{ 0x8ea73856, "cdev_add" },
	{ 0x14980e8a, "unregister_blkdev" },
	{ 0x44decd6f, "hugetlb_optimize_vmemmap_key" },
	{ 0xe60d34e7, "bio_put" },
	{ 0xe60d34e7, "bio_endio" },
	{ 0x7a5ffe84, "init_wait_entry" },
	{ 0xa59da3c0, "down_write" },
	{ 0x5e505530, "preempt_model_none" },
	{ 0xa59da3c0, "up_write" },
	{ 0x5a844b26, "__x86_indirect_thunk_r14" },
	{ 0xa76e6688, "__module_put_and_kthread_exit" },
	{ 0x390e7f33, "set_capacity" },
	{ 0xe486c4b7, "device_create" },
	{ 0x653aa194, "class_create" },
	{ 0xbd03ed67, "random_kmalloc_seed" },
	{ 0xd7a59a65, "vmalloc_noprof" },
	{ 0xbeb1d261, "destroy_workqueue" },
	{ 0x8bc8f40f, "crc32_le" },
	{ 0x9e3a8e47, "_raw_write_lock" },
	{ 0xf46d5bf3, "mutex_lock" },
	{ 0xe6cb68a5, "kmem_cache_free" },
	{ 0xf472b9ea, "vprintk" },
	{ 0x5a844b26, "__x86_indirect_thunk_rbx" },
	{ 0x2435d559, "strncmp" },
	{ 0x2719b9fa, "const_current_task" },
	{ 0xc609ff70, "strncpy" },
	{ 0x5a844b26, "__x86_indirect_thunk_r13" },
	{ 0x1900ba98, "wait_for_completion_interruptible" },
	{ 0x6e159724, "blk_stack_limits" },
	{ 0xbd03ed67, "phys_base" },
	{ 0x798ade2f, "bio_add_page" },
	{ 0x9e3a8e47, "_raw_read_unlock" },
	{ 0x3eb5702b, "blk_mq_free_tag_set" },
	{ 0x680628e7, "ktime_get_real_ts64" },
	{ 0x86632fd6, "_find_next_bit" },
	{ 0x9e3a8e47, "_raw_write_unlock" },
	{ 0xa19913fc, "del_gendisk" },
	{ 0xb5c51982, "__cpu_online_mask" },
	{ 0x402db74e, "memcmp" },
	{ 0xeb5ade73, "sysfs_create_group" },
	{ 0xc1e6c71e, "__mutex_init" },
	{ 0x357aaab3, "mutex_lock_interruptible" },
	{ 0xe54e0a6b, "__fortify_panic" },
	{ 0x9bfde9a1, "errno_to_blk_status" },
	{ 0x81a1a811, "_raw_spin_unlock_irqrestore" },
	{ 0x9c0744bf, "bd_unlink_disk_holder" },
	{ 0x27683a56, "memset" },
	{ 0x25b8a1d9, "kern_path" },
	{ 0xbd069841, "kstrtoull" },
	{ 0x57a9e4b2, "__vmalloc_noprof" },
	{ 0x65026e43, "wait_for_completion" },
	{ 0xd272d446, "__x86_return_thunk" },
	{ 0xd2444fe9, "kmem_cache_alloc_noprof" },
	{ 0xf296206e, "nr_cpu_ids" },
	{ 0x092a35a2, "_copy_to_user" },
	{ 0x5403c125, "__init_waitqueue_head" },
	{ 0x0495510f, "kthread_bind" },
	{ 0xb5ac1c73, "__kmem_cache_create_args" },
	{ 0x4fef0499, "bdev_disk_changed" },
	{ 0x65bd0677, "down_write_trylock" },
	{ 0xa59da3c0, "down_read" },
	{ 0x888b8f57, "strcmp" },
	{ 0x357aaab3, "mutex_trylock" },
	{ 0xb08d8691, "lookup_bdev" },
	{ 0x690cdb06, "free_percpu" },
	{ 0x7f79e79a, "kthread_create_on_node" },
	{ 0xce4af33b, "kstrdup" },
	{ 0x7320379d, "sysfs_remove_group" },
	{ 0xbd03ed67, "vmemmap_base" },
	{ 0x5e505530, "preempt_model_voluntary" },
	{ 0x82fd7238, "__ubsan_handle_shift_out_of_bounds" },
	{ 0x7ec472ba, "cpu_number" },
	{ 0x7ec472ba, "__preempt_count" },
	{ 0x23e7cd4a, "pcpu_alloc_noprof" },
	{ 0xf1de9e85, "vfree" },
	{ 0x0bc5fb0d, "unregister_chrdev_region" },
	{ 0xf46d5bf3, "mutex_unlock" },
	{ 0x85acaba2, "cancel_delayed_work_sync" },
	{ 0xad7df6e1, "__register_blkdev" },
	{ 0xe095e444, "blk_mq_destroy_queue" },
	{ 0x1b18b841, "xa_find" },
	{ 0x9d52f437, "filp_close" },
	{ 0x5a844b26, "__x86_indirect_thunk_rcx" },
	{ 0x1595e410, "device_destroy" },
	{ 0xc064623f, "__kmalloc_cache_noprof" },
	{ 0xd7a59a65, "vzalloc_noprof" },
	{ 0x546c19d9, "validate_usercopy_range" },
	{ 0x75738bed, "__warn_printk" },
	{ 0x71798f7e, "delayed_work_timer_fn" },
	{ 0x9e3a8e47, "_raw_read_lock" },
	{ 0x7851be11, "__SCT__cond_resched" },
	{ 0x4cc690f8, "bd_link_disk_holder" },
	{ 0xc257fae0, "alloc_pages_noprof" },
	{ 0x02f9bbf0, "timer_init_key" },
	{ 0x96a6c486, "file_bdev" },
	{ 0x16da3d64, "si_mem_available" },
	{ 0x5a844b26, "__x86_indirect_thunk_r12" },
	{ 0x1b18b841, "xa_find_after" },
	{ 0x1f55c5b2, "kstrtoll" },
	{ 0xdf4bee3d, "alloc_workqueue_noprof" },
	{ 0xe4de56b4, "__ubsan_handle_load_invalid_value" },
	{ 0x43a349ca, "strlen" },
	{ 0x296b9459, "strchr" },
	{ 0xde338d9a, "_raw_spin_unlock" },
	{ 0x98ac134a, "bio_alloc_bioset" },
	{ 0xa59da3c0, "up_read" },
	{ 0x5a844b26, "__x86_indirect_thunk_r8" },
	{ 0x67628f51, "msleep" },
	{ 0xd5f66efd, "cdev_init" },
	{ 0x7851be11, "__SCT__might_resched" },
	{ 0xfaabfe5e, "kmalloc_caches" },
	{ 0x4e54d6ac, "cdev_del" },
	{ 0xab16707c, "fs_bio_set" },
	{ 0x1641838f, "kmem_cache_destroy" },
	{ 0x5128c20d, "strpbrk" },
	{ 0x6176f44b, "bio_split" },
	{ 0xaef1f20d, "system_wq" },
	{ 0xbebe66ff, "module_layout" },
};

static const u32 ____version_ext_crcs[]
__used __section("__version_ext_crcs") = {
	0x1cae9a42,
	0xd2a5c8c0,
	0x7c561e03,
	0xaa5a6835,
	0x9f222e1e,
	0xa61fd7aa,
	0xdb5c5ac9,
	0x81dc09ac,
	0x0040afbe,
	0x092a35a2,
	0x2182515b,
	0xeedf6996,
	0x534ed5f3,
	0xd710adbf,
	0x69e8d4fe,
	0x40a621c5,
	0x65026e43,
	0x49733ad6,
	0xd272d446,
	0x9e48dddc,
	0x60c9c0b3,
	0xc87f4bab,
	0xa1dacb42,
	0xbd03ed67,
	0x5a844b26,
	0x41de7873,
	0xa53f4e29,
	0xcb8b6ec6,
	0x0e0926b0,
	0xd8eec0c4,
	0x0db8d68d,
	0x16ab4215,
	0x37197a78,
	0xe1e1f979,
	0xde338d9a,
	0x1e1918dc,
	0x65bd0677,
	0x7f89ed92,
	0xd272d446,
	0xdd6830c7,
	0x15b3467c,
	0x630dad60,
	0x5a844b26,
	0xd272d446,
	0xe8213e80,
	0xa19913fc,
	0xbd03ed67,
	0xff7fbdd1,
	0x6ac784f4,
	0xd272d446,
	0x8fd1737a,
	0xd272d446,
	0x8ce83585,
	0xd710adbf,
	0x9479a1e8,
	0x5a844b26,
	0xcf119e7a,
	0x296b9459,
	0x81dc09ac,
	0x0c161ddc,
	0x05ae1cd0,
	0xfb3c09a7,
	0xcbcf2be0,
	0x90a48d82,
	0xbd03ed67,
	0xd70733be,
	0x293a8f4c,
	0x8ea73856,
	0x14980e8a,
	0x44decd6f,
	0xe60d34e7,
	0xe60d34e7,
	0x7a5ffe84,
	0xa59da3c0,
	0x5e505530,
	0xa59da3c0,
	0x5a844b26,
	0xa76e6688,
	0x390e7f33,
	0xe486c4b7,
	0x653aa194,
	0xbd03ed67,
	0xd7a59a65,
	0xbeb1d261,
	0x8bc8f40f,
	0x9e3a8e47,
	0xf46d5bf3,
	0xe6cb68a5,
	0xf472b9ea,
	0x5a844b26,
	0x2435d559,
	0x2719b9fa,
	0xc609ff70,
	0x5a844b26,
	0x1900ba98,
	0x6e159724,
	0xbd03ed67,
	0x798ade2f,
	0x9e3a8e47,
	0x3eb5702b,
	0x680628e7,
	0x86632fd6,
	0x9e3a8e47,
	0xa19913fc,
	0xb5c51982,
	0x402db74e,
	0xeb5ade73,
	0xc1e6c71e,
	0x357aaab3,
	0xe54e0a6b,
	0x9bfde9a1,
	0x81a1a811,
	0x9c0744bf,
	0x27683a56,
	0x25b8a1d9,
	0xbd069841,
	0x57a9e4b2,
	0x65026e43,
	0xd272d446,
	0xd2444fe9,
	0xf296206e,
	0x092a35a2,
	0x5403c125,
	0x0495510f,
	0xb5ac1c73,
	0x4fef0499,
	0x65bd0677,
	0xa59da3c0,
	0x888b8f57,
	0x357aaab3,
	0xb08d8691,
	0x690cdb06,
	0x7f79e79a,
	0xce4af33b,
	0x7320379d,
	0xbd03ed67,
	0x5e505530,
	0x82fd7238,
	0x7ec472ba,
	0x7ec472ba,
	0x23e7cd4a,
	0xf1de9e85,
	0x0bc5fb0d,
	0xf46d5bf3,
	0x85acaba2,
	0xad7df6e1,
	0xe095e444,
	0x1b18b841,
	0x9d52f437,
	0x5a844b26,
	0x1595e410,
	0xc064623f,
	0xd7a59a65,
	0x546c19d9,
	0x75738bed,
	0x71798f7e,
	0x9e3a8e47,
	0x7851be11,
	0x4cc690f8,
	0xc257fae0,
	0x02f9bbf0,
	0x96a6c486,
	0x16da3d64,
	0x5a844b26,
	0x1b18b841,
	0x1f55c5b2,
	0xdf4bee3d,
	0xe4de56b4,
	0x43a349ca,
	0x296b9459,
	0xde338d9a,
	0x98ac134a,
	0xa59da3c0,
	0x5a844b26,
	0x67628f51,
	0xd5f66efd,
	0x7851be11,
	0xfaabfe5e,
	0x4e54d6ac,
	0xab16707c,
	0x1641838f,
	0x5128c20d,
	0x6176f44b,
	0xaef1f20d,
	0xbebe66ff,
};
static const char ____version_ext_names[]
__used __section("__version_ext_names") =
	"filp_open\0"
	"__blk_alloc_disk\0"
	"bdev_file_open_by_path\0"
	"try_module_get\0"
	"alloc_chrdev_region\0"
	"__check_object_size\0"
	"__init_rwsem\0"
	"blk_start_plug\0"
	"param_ops_uint\0"
	"_copy_from_user\0"
	"__num_online_cpus\0"
	"vfs_ioctl\0"
	"__msecs_to_jiffies\0"
	"__kmalloc_noprof\0"
	"device_add_disk\0"
	"snprintf\0"
	"complete\0"
	"queue_work_on\0"
	"__SCT__preempt_schedule\0"
	"vm_munmap\0"
	"__init_swait_queue_head\0"
	"finish_wait\0"
	"class_destroy\0"
	"this_cpu_off\0"
	"__x86_indirect_thunk_r15\0"
	"__printk_ratelimit\0"
	"memcpy\0"
	"kfree\0"
	"kthread_complete_and_exit\0"
	"vm_mmap\0"
	"prepare_to_wait_event\0"
	"__wake_up\0"
	"vsnprintf\0"
	"_raw_spin_lock_irqsave\0"
	"_raw_spin_lock\0"
	"path_put\0"
	"down_read_trylock\0"
	"bio_end_io_acct_remapped\0"
	"__fentry__\0"
	"sysfs_emit\0"
	"blk_mq_alloc_tag_set\0"
	"wake_up_process\0"
	"__x86_indirect_thunk_rax\0"
	"dump_stack\0"
	"_printk\0"
	"put_disk\0"
	"__ref_stack_chk_guard\0"
	"___ratelimit\0"
	"schedule_timeout\0"
	"schedule\0"
	"__fput_sync\0"
	"__stack_chk_fail\0"
	"queue_delayed_work_on\0"
	"__kmalloc_large_noprof\0"
	"strnlen\0"
	"__x86_indirect_thunk_rdx\0"
	"__free_pages\0"
	"strrchr\0"
	"blk_finish_plug\0"
	"capable\0"
	"submit_bio\0"
	"module_put\0"
	"bio_start_io_acct\0"
	"__ubsan_handle_out_of_bounds\0"
	"page_offset_base\0"
	"sized_strscpy\0"
	"bdev_discard_alignment\0"
	"cdev_add\0"
	"unregister_blkdev\0"
	"hugetlb_optimize_vmemmap_key\0"
	"bio_put\0"
	"bio_endio\0"
	"init_wait_entry\0"
	"down_write\0"
	"preempt_model_none\0"
	"up_write\0"
	"__x86_indirect_thunk_r14\0"
	"__module_put_and_kthread_exit\0"
	"set_capacity\0"
	"device_create\0"
	"class_create\0"
	"random_kmalloc_seed\0"
	"vmalloc_noprof\0"
	"destroy_workqueue\0"
	"crc32_le\0"
	"_raw_write_lock\0"
	"mutex_lock\0"
	"kmem_cache_free\0"
	"vprintk\0"
	"__x86_indirect_thunk_rbx\0"
	"strncmp\0"
	"const_current_task\0"
	"strncpy\0"
	"__x86_indirect_thunk_r13\0"
	"wait_for_completion_interruptible\0"
	"blk_stack_limits\0"
	"phys_base\0"
	"bio_add_page\0"
	"_raw_read_unlock\0"
	"blk_mq_free_tag_set\0"
	"ktime_get_real_ts64\0"
	"_find_next_bit\0"
	"_raw_write_unlock\0"
	"del_gendisk\0"
	"__cpu_online_mask\0"
	"memcmp\0"
	"sysfs_create_group\0"
	"__mutex_init\0"
	"mutex_lock_interruptible\0"
	"__fortify_panic\0"
	"errno_to_blk_status\0"
	"_raw_spin_unlock_irqrestore\0"
	"bd_unlink_disk_holder\0"
	"memset\0"
	"kern_path\0"
	"kstrtoull\0"
	"__vmalloc_noprof\0"
	"wait_for_completion\0"
	"__x86_return_thunk\0"
	"kmem_cache_alloc_noprof\0"
	"nr_cpu_ids\0"
	"_copy_to_user\0"
	"__init_waitqueue_head\0"
	"kthread_bind\0"
	"__kmem_cache_create_args\0"
	"bdev_disk_changed\0"
	"down_write_trylock\0"
	"down_read\0"
	"strcmp\0"
	"mutex_trylock\0"
	"lookup_bdev\0"
	"free_percpu\0"
	"kthread_create_on_node\0"
	"kstrdup\0"
	"sysfs_remove_group\0"
	"vmemmap_base\0"
	"preempt_model_voluntary\0"
	"__ubsan_handle_shift_out_of_bounds\0"
	"cpu_number\0"
	"__preempt_count\0"
	"pcpu_alloc_noprof\0"
	"vfree\0"
	"unregister_chrdev_region\0"
	"mutex_unlock\0"
	"cancel_delayed_work_sync\0"
	"__register_blkdev\0"
	"blk_mq_destroy_queue\0"
	"xa_find\0"
	"filp_close\0"
	"__x86_indirect_thunk_rcx\0"
	"device_destroy\0"
	"__kmalloc_cache_noprof\0"
	"vzalloc_noprof\0"
	"validate_usercopy_range\0"
	"__warn_printk\0"
	"delayed_work_timer_fn\0"
	"_raw_read_lock\0"
	"__SCT__cond_resched\0"
	"bd_link_disk_holder\0"
	"alloc_pages_noprof\0"
	"timer_init_key\0"
	"file_bdev\0"
	"si_mem_available\0"
	"__x86_indirect_thunk_r12\0"
	"xa_find_after\0"
	"kstrtoll\0"
	"alloc_workqueue_noprof\0"
	"__ubsan_handle_load_invalid_value\0"
	"strlen\0"
	"strchr\0"
	"_raw_spin_unlock\0"
	"bio_alloc_bioset\0"
	"up_read\0"
	"__x86_indirect_thunk_r8\0"
	"msleep\0"
	"cdev_init\0"
	"__SCT__might_resched\0"
	"kmalloc_caches\0"
	"cdev_del\0"
	"fs_bio_set\0"
	"kmem_cache_destroy\0"
	"strpbrk\0"
	"bio_split\0"
	"system_wq\0"
	"module_layout\0"
;

MODULE_INFO(depends, "");


MODULE_INFO(srcversion, "07771EA2D8210036521728B");
