savedcmd_cas_cache/cas_cache.o := ld -m elf_x86_64 -z noexecstack --no-warn-rwx-segments -z noexecstack -z relro -z now  -r -o cas_cache/cas_cache.o @cas_cache/cas_cache.mod 
