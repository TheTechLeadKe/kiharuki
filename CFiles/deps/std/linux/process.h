#ifndef STD__LINUX_PROCESS_H
#define STD__LINUX_PROCESS_H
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
#include <deps/std/linux/file.h>


struct std__linux__process__Rlimit
{
	u32 rlim_cur;
	u32 rlim_max;
};

struct std__linux__process__Timeval
{
	i32 tv_sec;
	i32 tv_usec;
};

struct std__linux__process__Rusage
{
	struct std__linux__process__Timeval ru_utime;
	struct std__linux__process__Timeval ru_stime;
	i64 ru_maxrss;
	i64 ru_ixrss;
	i64 ru_idrss;
	i64 ru_isrss;
	i64 ru_minflt;
	i64 ru_majflt;
	i64 ru_nswap;
	i64 ru_inblock;
	i64 ru_outblock;
	i64 ru_msgsnd;
	i64 ru_msgrcv;
	i64 ru_nsignals;
	i64 ru_nvcsw;
	i64 ru_nivcsw;
};

struct std__linux__process__Tms
{
	i64 tms_utime;
	i64 tms_stime;
	i64 tms_cutime;
	i64 tms_cstime;
};
i32  execve(char *pathname,char **argv,char **envp);

i32  execveat(i32 dirfd,char *pathname,char **argv,char **envp,i32 flags);

void  exit(i32 status);

i32  exit_group(i32 status);

i32  fork();

i32  vfork();

i32  getcpu(u32 *cpu,u32 *node);

i32  getegid();

i32  geteuid();

i32  getgid();

i32  getgroups(i32 size,i32 *list);

i32  getpgid(i32 pid);

i32  getpgrp();

i32  getpid();

i32  getppid();

i32  getpriority(i32 which,i32 who);

i32  getresgid(i32 *rgid,i32 *egid,i32 *sgid);

i32  getresuid(i32 *ruid,i32 *euid,i32 *suid);

i32  getrlimit(i32 resource,struct std__linux__process__Rlimit *rlim);

i32  getrusage(i32 who,struct std__linux__process__Rusage *usage);

i32  getsid(i32 pid);

i32  gettid();

i32  getuid();

i32  kill(i32 pid,i32 sig);

i32  pidfd_getfd(i32 pidfd,i32 targetfd,u32 flags);

i32  pidfd_open(i32 pid,u32 flags);

i32  prctl(i32 op,u64 arg2,u64 arg3,u64 arg4,u64 arg5);

i32  prlimit(i32 pid,i32 resource,struct std__linux__process__Rlimit *new_limit,struct std__linux__process__Rlimit *old_limit);

i32  process_madvise(i32 pidfd,struct std__linux__file__Iovec *iovec,u64 n,i32 advice,u32 flags);

i64  process_vm_readv(i32 pid,struct std__linux__file__Iovec *local_iov,u64 liovcnt,struct std__linux__file__Iovec *remote_iov,u64 riovcnt,u64 flags);

i64  process_vm_writev(i32 pid,struct std__linux__file__Iovec *local_iov,u64 liovcnt,struct std__linux__file__Iovec *remote_iov,u64 riovcnt,u64 flags);

i32  setgid(i32 gid);

i32  setgroups(u64 size,i32 *list);

i32  initgroups(char *user,i32 group);

i32  setns(i32 fd,i32 nstype);

i32  setpgid(i32 pid,i32 pgid);

i32  setpriority(i32 which,i32 who,i32 prio);

i32  setregid(i32 rgid,i32 egid);

i32  setresgid(i32 rgid,i32 egid,i32 sgid);

i32  setresuid(i32 ruid,i32 euid,i32 suid);

i32  setreuid(i32 ruid,i32 euid);

i32  setrlimit(i32 resource,struct std__linux__process__Rlimit *rlim);

i32  setsid();

i32  set_tid_address(i32 *tidptr);

i32  setuid(i32 uid);

i32  seteuid(i32 uid);

i32  setegid(i32 gid);

i32  tgkill(i32 tgid,i32 tid,i32 sig);

i32  unshare(i32 flags);

i32  wait(i32 *status);

i32  waitpid(i32 pid,i32 *status,i32 options);

i32  wait4(i32 pid,i32 *wstatus,i32 options,struct std__linux__process__Rusage *rusage);

i32  wait3(i32 *wstatus,i32 options,struct std__linux__process__Rusage *rusage);

i32  modify_ldt(i32 func,void *ptr,u64 bytecount);

i32  seccomp(u32 operation,u32 flags,void *args);

i32  kcmp(i32 pid1,i32 pid2,i32 _type,u64 idx1,u64 idx2);

char * getenv(char *name);

i32  setenv(char *name,char *value,i32 overwrite);

i32  unsetenv(char *name);

i32  clearenv();

i32  times(struct std__linux__process__Tms *buf);

i32  acct(char *acctfile);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_execve(char *pathname,char **argv,char **envp);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_execveat(i32 dirfd,char *pathname,char **argv,char **envp,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_exit_group(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_exit(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_fork();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_vfork();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getcpu(u32 *cpu,u32 *node);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getegid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_geteuid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getgid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getgroups(i32 size,i32 *list);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getpgid(i32 pid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getpgrp();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getpid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getppid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getpriority(i32 which,i32 who);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getresgid(i32 *rgid,i32 *egid,i32 *sgid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getresuid(i32 *ruid,i32 *euid,i32 *suid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getrlimit(i32 resource,struct std__linux__process__Rlimit *rlim);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getrusage(i32 who,struct std__linux__process__Rusage *usage);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getsid(i32 pid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_gettid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getuid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_kill(i32 pid,i32 sig);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_pidfd_getfd(i32 pidfd,i32 targetfd,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_pidfd_open(i32 pid,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_prctl(i32 op,u64 arg2,u64 arg3,u64 arg4,u64 arg5);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_prlimit(i32 pid,i32 resource,struct std__linux__process__Rlimit *new_limit,struct std__linux__process__Rlimit *old_limit);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_process_madvise(i32 pidfd,struct std__linux__file__Iovec *iovec,u64 n,i32 advice,u32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setgid(i32 gid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setgroups(u64 size,i32 *list);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_initgroups(char *user,i32 group);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setns(i32 fd,i32 nstype);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setpgid(i32 pid,i32 pgid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setpriority(i32 which,i32 who,i32 prio);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setregid(i32 rgid,i32 egid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setresgid(i32 rgid,i32 egid,i32 sgid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setresuid(i32 ruid,i32 euid,i32 suid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setreuid(i32 ruid,i32 euid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setrlimit(i32 resource,struct std__linux__process__Rlimit *rlim);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setsid();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_set_tid_address(i32 *tidptr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setuid(i32 uid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_seteuid(i32 uid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setegid(i32 gid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_tgkill(i32 tgid,i32 tid,i32 sig);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_unshare(i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_process_vm_readv(i32 pid,struct std__linux__file__Iovec *local_iov,u64 liovcnt,struct std__linux__file__Iovec *remote_iov,u64 riovcnt,u64 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_process_vm_writev(i32 pid,struct std__linux__file__Iovec *local_iov,u64 liovcnt,struct std__linux__file__Iovec *remote_iov,u64 riovcnt,u64 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_wait(i32 *status);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_waitpid(i32 pid,i32 *status,i32 options);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_wait4(i32 pid,i32 *wstatus,i32 options,struct std__linux__process__Rusage *rusage);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_wait3(i32 *wstatus,i32 options,struct std__linux__process__Rusage *rusage);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_modify_ldt(i32 func,void *ptr,u64 bytecount);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_seccomp(u32 operation,u32 flags,void *args);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_kcmp(i32 pid1,i32 pid2,i32 _type,u64 idx1,u64 idx2);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_getenv(char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_setenv(char *name,char *value,i32 overwrite);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_unsetenv(char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_clearenv();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_times(struct std__linux__process__Tms *buf);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__process__linux_acct(char *acctfile);


#endif
