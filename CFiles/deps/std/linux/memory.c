#include <AchiorLabs/C4/Types.h>
#include "deps/std/linux/memory.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE void * ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__Iovec__get_base(struct std__linux__memory__Iovec *self_19);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__Iovec__get_length(struct std__linux__memory__Iovec *self_20);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__ProtectionFlag__is_executable(enum std__linux__memory__ProtectionFlag *self_21);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__ProtectionFlag__is_readable(enum std__linux__memory__ProtectionFlag *self_22);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__ProtectionFlag__is_writable(enum std__linux__memory__ProtectionFlag *self_23);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__ProtectionFlag__is_inaccessible(enum std__linux__memory__ProtectionFlag *self_24);


i32  brk(void *addr);

void * sbrk(i64 increment);

i32  madvise(void *addr,u64 length,i32 advice);

i32  mincore(void *addr,u64 length,u8 *vec);

i32  get_mempolicy(i32 *mode,u64 *node_mask,u64 max_node,void *addr,u64 flags);

i32  keyctl(i32 operation,u64 arg2,u64 arg3,u64 arg4,u64 arg5);

i32  membarrier(i32 cmd,u32 flags,i32 cpu_id);

i32  memfd_secret(u32 flags);

i32  userfaultfd(i32 flags);

i32  mbind(void *addr,u64 length,i32 mode,u64 *node_mask,u64 max_node,u32 flags);

i32  memfd_create(char *name,u32 flags);

i32  migrate_pages(i32 pid,u64 max_node,u64 *old_nodes,u64 *new_nodes);

i32  mlock2(void *addr,u64 length,u32 flags);

void * mremap(void *old_address,u64 old_size,u64 new_size,i32 flags,void *new_address);

i32  move_pages(i32 pid,u64 count,void **pages,i32 *nodes,i32 *status,i32 flags);

i32  request_key(char *_type,char *description,char *callout_info,i32 dest_keyring);

i32  pkey_alloc(u32 flags,u32 access_rights);

i32  pkey_free(i32 pkey);

i32  pkey_mprotect(void *addr,u64 length,i32 protection,i32 pkey);

i32  set_mempolicy(i32 mode,u64 *node_mask,u64 max_node);

i32  swapoff(char *path);

i32  swapon(char *path,i32 swapflags);

i32  vmsplice(i32 fd,struct std__linux__memory__Iovec *iov,u64 nr_segs,u32 flags);

i32  mlock(void *addr,u64 length);

i32  mlockall(i32 flags);

void * mmap(void *addr,u64 length,i32 protection,i32 flags,i32 fd,i64 offset);

i32  mprotect(void *addr,u64 length,i32 protection);

i32  msync(void *addr,u64 length,i32 flags);

i32  munlock(void *addr,u64 length);

i32  munlockall();

i32  munmap(void *addr,u64 length);

void * memcpy(void *dst,void *src,u64 count);

i32  memcmp(void *dst,void *src,u64 count);

void * memset(void *dst,i32 c,u64 count);

void * malloc(u64 size);

void  free(void *addr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_brk(void *addr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_sbrk(i64 increment);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_madvise(void *addr,u64 length,i32 advice);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mincore(void *addr,u64 length,u8 *vec);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_get_mempolicy(i32 *mode,u64 *node_mask,u64 max_node,void *addr,u64 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_keyctl(i32 operation,u64 arg2,u64 arg3,u64 arg4,u64 arg5);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_membarrier(i32 cmd,u32 flags,i32 cpu_id);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_memfd_secret(u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_userfaultfd(i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mbind(void *addr,u64 length,i32 mode,u64 *node_mask,u64 max_node,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_memfd_create(char *name,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_migrate_pages(i32 pid,u64 max_node,u64 *old_nodes,u64 *new_nodes);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mlock2(void *addr,u64 length,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mremap(void *old_address,u64 old_size,u64 new_size,i32 flags,void *new_address);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_move_pages(i32 pid,u64 count,void **pages,i32 *nodes,i32 *status,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_request_key(char *_type,char *description,char *callout_info,i32 dest_keyring);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_pkey_alloc(u32 flags,u32 access_rights);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_pkey_free(i32 pkey);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_pkey_mprotect(void *addr,u64 length,i32 protection,i32 pkey);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_set_mempolicy(i32 mode,u64 *node_mask,u64 max_node);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_swapoff(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_swapon(char *path,i32 swapflags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_vmsplice(i32 fd,struct std__linux__memory__Iovec *iov,u64 nr_segs,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mlock(void *addr,u64 length);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mlockall(i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mmap(void *addr,u64 length,i32 protection,i32 flags,i32 fd,i64 offset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_mprotect(void *addr,u64 length,i32 protection);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_msync(void *addr,u64 length,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_munlock(void *addr,u64 length);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_munlockall();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_munmap(void *addr,u64 length);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_memcpy(void *dst,void *src,u64 count);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_memcmp(void *dst,void *src,u64 count);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_memset(void *dst,i32 c,u64 count);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_malloc(u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__memory__linux_free(void *addr);

