#ifndef STD__LINUX_FILE_H
#define STD__LINUX_FILE_H
#include <AchiorLabs/C4/Types.h>
#include <stdarg.h>

#ifndef ACHIOR_LABS_ATTRIBUTE_MACROS
#define ACHIOR_LABS_ATTRIBUTE_MACROS
#if defined(_MSC_VER) && !defined(__clang__)
#define ACHIOR_LABS_PACK_PUSH __pragma(pack(push,1))
#define ACHIOR_LABS_PACK_POP __pragma(pack(pop))
#define ACHIOR_LABS_ALIGN_PREFIX(n) __declspec(align(n))
#define ACHIOR_LABS_ALIGN_SUFFIX(n)
#define ACHIOR_LABS_PACKED_SUFFIX
#else
#define ACHIOR_LABS_PACK_PUSH
#define ACHIOR_LABS_PACK_POP
#define ACHIOR_LABS_ALIGN_PREFIX(n)
#define ACHIOR_LABS_ALIGN_SUFFIX(n) __attribute__((aligned(n)))
#define ACHIOR_LABS_PACKED_SUFFIX __attribute__((packed))
#endif
#if defined(_MSC_VER)
#define ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_STDCALL_MID __stdcall
#define ACHIOR_LABS_FASTCALL_PRE
#define ACHIOR_LABS_FASTCALL_MID __fastcall
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID __vectorcall
#elif defined(__i386__)
#define ACHIOR_LABS_STDCALL_PRE __attribute__((stdcall))
#define ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_FASTCALL_PRE __attribute__((fastcall))
#define ACHIOR_LABS_FASTCALL_MID
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID
#else
#define ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_FASTCALL_PRE
#define ACHIOR_LABS_FASTCALL_MID
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID
#endif
#if defined(_WIN32) && !defined(_WIN64)
#define ACHIOR_LABS_SYSTEMCALL_PRE ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_SYSTEMCALL_MID ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_DEFAULTCALL_MID ACHIOR_LABS_STDCALL_MID
#else
#define ACHIOR_LABS_SYSTEMCALL_PRE
#define ACHIOR_LABS_SYSTEMCALL_MID
#define ACHIOR_LABS_DEFAULTCALL_PRE
#define ACHIOR_LABS_DEFAULTCALL_MID
#endif
#endif


#include <c4builtin/core/ops.h>


struct std__linux__file__Timespec
{
	i64 tv_sec;
	i64 tv_nsec;
};

enum std__linux__file__FileTypeMask
{
	std__linux__file__FileTypeMask__S_IFMT = 61440,
};

enum std__linux__file__DirectoryFlag
{
	std__linux__file__DirectoryFlag__S_IFDIR = 16384,
	std__linux__file__DirectoryFlag__S_IFREG = 32768,
};

struct std__linux__file__Stat
{
	u64 st_dev;
	u64 st_ino;
	u64 st_nlink;
	u32 st_mode;
	u32 st_uid;
	u32 st_gid;
	i32 __pad0;
	u64 st_rdev;
	i64 st_size;
	i64 st_blksize;
	i64 st_blocks;
	struct std__linux__file__Timespec st_atim;
	struct std__linux__file__Timespec st_mtim;
	struct std__linux__file__Timespec st_ctim;
	i64 __glibc_reserved0;
	i64 __glibc_reserved1;
	i64 __glibc_reserved2;
};

ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_device(struct std__linux__file__Stat *self_0);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_inode_number(struct std__linux__file__Stat *self_1);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_mode(struct std__linux__file__Stat *self_2);



ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__is_regular_file(struct std__linux__file__Stat *self_3);



ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__is_directory(struct std__linux__file__Stat *self_4);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_link_count(struct std__linux__file__Stat *self_5);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_user_id(struct std__linux__file__Stat *self_6);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_group_id(struct std__linux__file__Stat *self_7);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_device_id(struct std__linux__file__Stat *self_8);



ACHIOR_LABS_DEFAULTCALL_PRE i64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_size(struct std__linux__file__Stat *self_9);



ACHIOR_LABS_DEFAULTCALL_PRE i64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_block_size(struct std__linux__file__Stat *self_10);



ACHIOR_LABS_DEFAULTCALL_PRE i64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_block_count(struct std__linux__file__Stat *self_11);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__file__Timespec  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_access_time(struct std__linux__file__Stat *self_12);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__file__Timespec  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_modification_time(struct std__linux__file__Stat *self_13);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__file__Timespec  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Stat__get_change_time(struct std__linux__file__Stat *self_14);



struct std__linux__file__Pollfd
{
	i32 fd;
	i16 events;
	i16 revents;
};

enum std__linux__file__PollEvents
{
	std__linux__file__PollEvents__POLLIN = 1,
	std__linux__file__PollEvents__POLLPRI = 2,
	std__linux__file__PollEvents__POLLOUT = 4,
	std__linux__file__PollEvents__POLLERR = 8,
	std__linux__file__PollEvents__POLLHUP = 16,
	std__linux__file__PollEvents__POLLNVAL = 32,
};

struct std__linux__file__Iovec
{
	void *iov_base;
	u64 iov_len;
};

struct std__linux__file__Dirent
{
	u64 d_ino;
	i64 d_off;
	u16 d_reclen;
	u8 d_type;
	char d_name[256];
};

ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Dirent__get_inode_number(struct std__linux__file__Dirent *self_15);



ACHIOR_LABS_DEFAULTCALL_PRE u16  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Dirent__get_record_length(struct std__linux__file__Dirent *self_16);



ACHIOR_LABS_DEFAULTCALL_PRE u8  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Dirent__get_type(struct std__linux__file__Dirent *self_17);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__Dirent__get_name(struct std__linux__file__Dirent *self_18);



enum std__linux__file__OpenFlag
{
	std__linux__file__OpenFlag__O_RDONLY = 0,
	std__linux__file__OpenFlag__O_WRONLY = 1,
	std__linux__file__OpenFlag__O_CREAT = 64,
	std__linux__file__OpenFlag__O_TRUNC = 512,
};

enum std__linux__file__Pipe2Flags
{
	std__linux__file__Pipe2Flags__None = 0,
	std__linux__file__Pipe2Flags__Notification = 128,
	std__linux__file__Pipe2Flags__Nonblock = 2048,
	std__linux__file__Pipe2Flags__Direct = 16384,
	std__linux__file__Pipe2Flags__CloseExec = 524288,
};
i32  open(i8 *name,i32 flags,i32 mode);

i32  creat(i8 *name,i32 mode);

i32  openat(i32 dirfd,i8 *name,i32 flags,i32 mode);

i64  read(i32 fd,void *buf,u64 buflen);

i64  write(i32 fd,void *buf,u64 buflen);

i32  close(i32 fd);

i32  stat(char *pathName,struct std__linux__file__Stat *buffer);

i32  fstat(i32 fd,struct std__linux__file__Stat *buffer);

i32  lstat(i8 *name,struct std__linux__file__Stat *buffer);

i32  fstatat(i32 dirfd,i8 *name,struct std__linux__file__Stat *buffer,i32 flags);

i64  sendfile(i32 dst_fd,i32 src_fd,i64 *offset,u64 count);

i32  poll(struct std__linux__file__Pollfd *fds,u64 fds_count,i32 timeout);

i64  lseek(i32 fd,i64 offset,i32 whence);

i32  ioctl(i32 fd,u64 operation,i8 *argp);

i64  pread(i32 fd,void *buf,u64 buflen,i64 offset);

i64  pwrite(i32 fd,void *buf,u64 buflen,i64 offset);

i64  readv(i32 fd,struct std__linux__file__Iovec *iov,i32 iov_count);

i64  writev(i32 fd,struct std__linux__file__Iovec *iov,i32 iov_count);

i64  preadv(i32 fd,struct std__linux__file__Iovec *iov,i32 iov_count,i64 offset);

i64  pwritev(i32 fd,struct std__linux__file__Iovec *iov,i32 iov_count,i64 offset);

i32  pipe(i32 *fds);

i32  pipe2(i32 *fds,i32 flags);

i32  dup(i32 fd);

i32  dup2(i32 old_fd,i32 new_fd);

i32  dup3(i32 old_fd,i32 new_fd,i32 flags);

i32  flock(i32 fd,i32 operation);

i32  fsync(i32 fd);

i32  fdatasync(i32 fd);

i32  truncate(char *name,i64 size);

i32  ftruncate(i32 fd,i64 size);

char * getcwd(char *buf,u64 size);

i32  chdir(char *path);

i32  fchdir(i32 fd);

i32  rename(char *old_path,char *new_path);

i32  renameat(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path);

i32  renameat2(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path,i32 flags);

i32  mkdir(char *path,i32 mode);

i32  mkdirat(i32 dir_fd,char *path,i32 mode);

i32  rmdir(char *path);

i32  link(char *old_path,char *new_path);

i32  linkat(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path,i32 flags);

i32  unlink(char *path);

i32  unlinkat(i32 dir_fd,char *path,i32 flags);

i32  symlink(char *target,char *link_path);

i32  symlinkat(char *target,i32 new_dir_fd,char *link_path);

i32  readlink(char *path,char *buf,u64 buf_size);

i32  readlinkat(i32 dir_fd,char *path,char *buf,u64 buf_size);

i32  chmod(char *path,i32 mode);

i32  fchmod(i32 fd,i32 mode);

i32  fchmodat(i32 dir_fd,char *path,i32 mode,i32 flags);

i32  chown(char *path,i32 owner,i32 group);

i32  lchown(char *path,i32 owner,i32 group);

i32  fchown(i32 fd,i32 owner,i32 group);

i32  fchownat(i32 dir_fd,char *path,i32 owner,i32 group,i32 flags);

i32  umask(i32 mask);

i32  mknod(char *path,i32 mode,i32 dev);

i32  mknodat(i32 dir_fd,char *path,i32 mode,i32 dev);

i32  vhangup();

i32  pivot_root(char *new_root,char *put_old);

i32  chroot(char *path);

i32  sync();

i32  syncfs(i32 fd);

i32  mount(char *source,char *target,char *fs_type,u64 mount_flags,void *data);

i32  umount(char *target);

i32  umount2(char *target,i32 flags);

i32  ioperm(u64 from,u64 num,i32 turn_on);

i32  readahead(i32 fd,i64 offset,u64 count);

i32  setxattr(char *path,char *name,void *value,u64 size,i32 flags);

i32  lsetxattr(char *path,char *name,void *value,u64 size,i32 flags);

i32  fsetxattr(i32 fd,char *name,void *value,u64 size,i32 flags);

i32  getxattr(char *path,char *name,void *value,u64 size);

i32  lgetxattr(char *path,char *name,void *value,u64 size);

i32  fgetxattr(i32 fd,char *name,void *value,u64 size);

i32  listxattr(char *path,char *list,u64 size);

i32  llistxattr(char *path,char *list,u64 size);

i32  flistxattr(i32 fd,char *list,u64 size);

i32  removexattr(char *path,char *name);

i32  lremovexattr(char *path,char *name);

i32  fremovexattr(i32 fd,char *name);

i32  inotify_init();

i32  inotify_init1(i32 flags);

i32  inotify_add_watch(i32 fd,char *path,u32 mask);

i32  inotify_rm_watch(i32 fd,i32 wd);

i32  access(char *path,i32 mode);

i32  faccessat(i32 dir_fd,char *path,i32 mode,i32 flags);

i32  mkfifo(char *name,i32 mode);

i32  mkfifoat(i32 dir_fd,char *name,i32 mode);

struct std__linux__file__Dirent * opendir(char *name);

void * readdir(void *dir_ptr);

i32  closedir(void *dir_ptr);

i32  brk(void *addr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_open(char *name,i32 flags,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_creat(i8 *name,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_openat(i32 dirfd,i8 *name,i32 flags,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_read(i32 fd,void *buf,u64 buflen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_write(i32 fd,void *buf,u64 buflen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_close(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_stat(char *pathName,struct std__linux__file__Stat *buffer);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_lstat(char *pathName,struct std__linux__file__Stat *buffer);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_pipe(i32 *fds);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_pipe2(i32 *fds,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_dup(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_dup2(i32 old_fd,i32 new_fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_dup3(i32 old_fd,i32 new_fd,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_flock(i32 fd,i32 operation);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fsync(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fdatasync(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_truncate(char *name,i64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_ftruncate(i32 fd,i64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_getcwd(char *buf,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_chdir(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fchdir(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_rename(char *old_path,char *new_path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_renameat(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_renameat2(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_mkdir(char *path,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_mkdirat(i32 dir_fd,char *path,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_rmdir(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_link(char *old_path,char *new_path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_linkat(i32 old_dir_fd,char *old_path,i32 new_dir_fd,char *new_path,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_unlink(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_unlinkat(i32 dir_fd,char *path,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_symlink(char *target,char *link_path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_symlinkat(char *target,i32 new_dir_fd,char *link_path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_readlink(char *path,char *buf,u64 buf_size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_readlinkat(i32 dir_fd,char *path,char *buf,u64 buf_size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_chmod(char *path,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fchmod(i32 fd,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fchmodat(i32 dir_fd,char *path,i32 mode,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_chown(char *path,i32 owner,i32 group);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_lchown(char *path,i32 owner,i32 group);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fchown(i32 fd,i32 owner,i32 group);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fchownat(i32 dir_fd,char *path,i32 owner,i32 group,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_umask(i32 mask);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_mknod(char *path,i32 mode,i32 dev);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_mknodat(i32 dir_fd,char *path,i32 mode,i32 dev);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_vhangup();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_pivot_root(char *new_root,char *put_old);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_chroot(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_sync();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_syncfs(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_mount(char *source,char *target,char *fs_type,u64 mount_flags,void *data);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_umount(char *target);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_umount2(char *target,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_ioperm(u64 from,u64 num,i32 turn_on);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_readahead(i32 fd,i64 offset,u64 count);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_setxattr(char *path,char *name,void *value,u64 size,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_lsetxattr(char *path,char *name,void *value,u64 size,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fsetxattr(i32 fd,char *name,void *value,u64 size,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_getxattr(char *path,char *name,void *value,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_lgetxattr(char *path,char *name,void *value,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fgetxattr(i32 fd,char *name,void *value,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_listxattr(char *path,char *list,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_llistxattr(char *path,char *list,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_flistxattr(i32 fd,char *list,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_removexattr(char *path,char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_lremovexattr(char *path,char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_fremovexattr(i32 fd,char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_inotify_init();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_inotify_init1(i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_inotify_add_watch(i32 fd,char *path,u32 mask);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_inotify_rm_watch(i32 fd,i32 wd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_access(char *path,i32 mode);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_faccessat(i32 dir_fd,char *path,i32 mode,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_opendir(char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__file__Result__ptr_Dirent__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_readdir(void *handle);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_closedir(void *handle);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__file__linux_poll(struct std__linux__file__Pollfd *fds,u64 nfds,i32 timeout);



enum std__linux__file__Result__ptr_Dirent__strTag
{
	STD__LINUX__FILE__RESULT__PTR_DIRENT__STR_TAG_OK,
	STD__LINUX__FILE__RESULT__PTR_DIRENT__STR_TAG_ERR,
};

struct std__linux__file__Result__ptr_Dirent__str
{
	enum std__linux__file__Result__ptr_Dirent__strTag tag;

	union
	{

		struct
		{
			struct std__linux__file__Dirent * field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};

#endif
