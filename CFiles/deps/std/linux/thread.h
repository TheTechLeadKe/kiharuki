#ifndef STD__LINUX_THREAD_H
#define STD__LINUX_THREAD_H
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


struct std__linux__thread__Timespec
{
	i64 tv_sec;
	i64 tv_nsec;
};

struct std__linux__thread__SchedParam
{
	i32 sched_priority;
};

union std__linux__thread__Sigval
{
	i32 sival_int;
	void *sival_ptr;
};

enum std__linux__thread__PthreadPshared
{
	std__linux__thread__PthreadPshared__PTHREAD_PROCESS_PRIVATE = 0,
	std__linux__thread__PthreadPshared__PTHREAD_PROCESS_SHARED = 1,
};

enum std__linux__thread__PthreadDetachState
{
	std__linux__thread__PthreadDetachState__PTHREAD_CREATE_JOINABLE = 0,
	std__linux__thread__PthreadDetachState__PTHREAD_CREATE_DETACHED = 1,
};

enum std__linux__thread__PthreadInheritSched
{
	std__linux__thread__PthreadInheritSched__PTHREAD_INHERIT_SCHED = 0,
	std__linux__thread__PthreadInheritSched__PTHREAD_EXPLICIT_SCHED = 1,
};

enum std__linux__thread__PthreadScope
{
	std__linux__thread__PthreadScope__PTHREAD_SCOPE_SYSTEM = 0,
	std__linux__thread__PthreadScope__PTHREAD_SCOPE_PROCESS = 1,
};

enum std__linux__thread__PthreadCancelState
{
	std__linux__thread__PthreadCancelState__PTHREAD_CANCEL_ENABLE = 0,
	std__linux__thread__PthreadCancelState__PTHREAD_CANCEL_DISABLE = 1,
};

enum std__linux__thread__PthreadCancelType
{
	std__linux__thread__PthreadCancelType__PTHREAD_CANCEL_DEFERRED = 0,
	std__linux__thread__PthreadCancelType__PTHREAD_CANCEL_ASYNCHRONOUS = 1,
};

enum std__linux__thread__PthreadMutexType
{
	std__linux__thread__PthreadMutexType__PTHREAD_MUTEX_NORMAL,
	std__linux__thread__PthreadMutexType__PTHREAD_MUTEX_RECURSIVE,
	std__linux__thread__PthreadMutexType__PTHREAD_MUTEX_ERRORCHECK,
	std__linux__thread__PthreadMutexType__PTHREAD_MUTEX_DEFAULT,
};

enum std__linux__thread__PthreadMutexRobustness
{
	std__linux__thread__PthreadMutexRobustness__PTHREAD_MUTEX_STALLED = 0,
	std__linux__thread__PthreadMutexRobustness__PTHREAD_MUTEX_ROBUST = 1,
};

enum std__linux__thread__PthreadMutexProtocol
{
	std__linux__thread__PthreadMutexProtocol__PTHREAD_PRIO_NONE,
	std__linux__thread__PthreadMutexProtocol__PTHREAD_PRIO_INHERIT,
	std__linux__thread__PthreadMutexProtocol__PTHREAD_PRIO_PROTECT,
};

enum std__linux__thread__PthreadRwlockPreference
{
	std__linux__thread__PthreadRwlockPreference__PTHREAD_RWLOCK_PREFER_READER_NP,
	std__linux__thread__PthreadRwlockPreference__PTHREAD_RWLOCK_PREFER_WRITER_NP,
	std__linux__thread__PthreadRwlockPreference__PTHREAD_RWLOCK_PREFER_WRITER_NONRECURSIVE_NP,
	std__linux__thread__PthreadRwlockPreference__PTHREAD_RWLOCK_DEFAULT_NP,
};

enum std__linux__thread__PthreadSchedPolicy
{
	std__linux__thread__PthreadSchedPolicy__SCHED_OTHER,
	std__linux__thread__PthreadSchedPolicy__SCHED_FIFO,
	std__linux__thread__PthreadSchedPolicy__SCHED_RR,
	std__linux__thread__PthreadSchedPolicy__SCHED_BATCH,
	std__linux__thread__PthreadSchedPolicy__SCHED_IDLE,
	std__linux__thread__PthreadSchedPolicy__SCHED_DEADLINE,
};

enum std__linux__thread__PthreadSigmaskHow
{
	std__linux__thread__PthreadSigmaskHow__SIG_BLOCK,
	std__linux__thread__PthreadSigmaskHow__SIG_UNBLOCK,
	std__linux__thread__PthreadSigmaskHow__SIG_SETMASK,
};

enum std__linux__thread__PthreadOnce
{
	std__linux__thread__PthreadOnce__PTHREAD_ONCE_INIT = 0,
};

enum std__linux__thread__PthreadBarrier
{
	std__linux__thread__PthreadBarrier__PTHREAD_BARRIER_SERIAL_THREAD = -1,
};
i32  pthread_attr_init(void *attr);

i32  pthread_attr_destroy(void *attr);

i32  pthread_attr_getaffinity_np(void *attr,u64 cpusetsize,void *cpuset);

i32  pthread_attr_setaffinity_np(void *attr,u64 cpusetsize,void *cpuset);

i32  pthread_attr_getdetachstate(void *attr,i32 *detachstate);

i32  pthread_attr_setdetachstate(void *attr,i32 detachstate);

i32  pthread_attr_getguardsize(void *attr,u64 *guardsize);

i32  pthread_attr_setguardsize(void *attr,u64 guardsize);

i32  pthread_attr_getinheritsched(void *attr,i32 *inheritsched);

i32  pthread_attr_setinheritsched(void *attr,i32 inheritsched);

i32  pthread_attr_getschedparam(void *attr,struct std__linux__thread__SchedParam *param);

i32  pthread_attr_setschedparam(void *attr,struct std__linux__thread__SchedParam *param);

i32  pthread_attr_getschedpolicy(void *attr,i32 *policy);

i32  pthread_attr_setschedpolicy(void *attr,i32 policy);

i32  pthread_attr_getscope(void *attr,i32 *scope);

i32  pthread_attr_setscope(void *attr,i32 scope);

i32  pthread_attr_getsigmask_np(void *attr,void *sigmask);

i32  pthread_attr_setsigmask_np(void *attr,void *sigmask);

i32  pthread_attr_getstack(void *attr,void **stackaddr,u64 *stacksize);

i32  pthread_attr_setstack(void *attr,void *stackaddr,u64 stacksize);

i32  pthread_attr_getstacksize(void *attr,u64 *stacksize);

i32  pthread_attr_setstacksize(void *attr,u64 stacksize);

i32  pthread_create(u64 *thread,void *attr,void *start_routine,void *arg);

i32  pthread_join(u64 thread,void **retval);

i32  pthread_tryjoin_np(u64 thread,void **retval);

i32  pthread_timedjoin_np(u64 thread,void **retval,struct std__linux__thread__Timespec *abstime);

i32  pthread_detach(u64 thread);

i32  pthread_cancel(u64 thread);

i32  pthread_kill(u64 thread,i32 sig);

u64  pthread_self();

i32  pthread_equal(u64 t1,u64 t2);

void  pthread_exit(void *retval);

void  pthread_testcancel();

i32  pthread_getattr_np(u64 thread,void *attr);

i32  pthread_getattr_default_np(void *attr);

i32  pthread_setattr_default_np(void *attr);

i32  pthread_getcpuclockid(u64 thread,i32 *clockid);

i32  pthread_getname_np(u64 thread,char *name,u64 size);

i32  pthread_setname_np(u64 thread,char *name);

i32  pthread_getconcurrency();

i32  pthread_setconcurrency(i32 new_level);

i32  pthread_getschedparam(u64 thread,i32 *policy,struct std__linux__thread__SchedParam *param);

i32  pthread_setschedparam(u64 thread,i32 policy,struct std__linux__thread__SchedParam *param);

i32  pthread_setschedprio(u64 thread,i32 prio);

i32  pthread_getaffinity_np(u64 thread,u64 cpusetsize,void *cpuset);

i32  pthread_setaffinity_np(u64 thread,u64 cpusetsize,void *cpuset);

i32  pthread_setcancelstate(i32 state,i32 *oldstate);

i32  pthread_setcanceltype(i32 _type,i32 *oldtype);

i32  pthread_sigmask(i32 how,void *set,void *oldset);

i32  pthread_mutexattr_getpshared(void *attr,i32 *pshared);

i32  pthread_mutexattr_setpshared(void *attr,i32 pshared);

i32  pthread_mutexattr_getrobust(void *attr,i32 *robustness);

i32  pthread_mutexattr_setrobust(void *attr,i32 robustness);

i32  pthread_mutex_consistent(void *mutex);

i32  pthread_rwlockattr_getkind_np(void *attr,i32 *pref);

i32  pthread_rwlockattr_setkind_np(void *attr,i32 pref);

i32  pthread_mutex_init(void *mutex,void *attr);

i32  pthread_mutex_destroy(void *mutex);

i32  pthread_mutex_lock(void *mutex);

i32  pthread_mutex_trylock(void *mutex);

i32  pthread_mutex_timedlock(void *mutex,struct std__linux__thread__Timespec *abstime);

i32  pthread_mutex_unlock(void *mutex);

i32  pthread_cond_init(void *cond,void *attr);

i32  pthread_cond_destroy(void *cond);

i32  pthread_cond_wait(void *cond,void *mutex);

i32  pthread_cond_timedwait(void *cond,void *mutex,struct std__linux__thread__Timespec *abstime);

i32  pthread_cond_signal(void *cond);

i32  pthread_cond_broadcast(void *cond);

i32  pthread_spin_init(i32 *lock,i32 pshared);

i32  pthread_spin_destroy(i32 *lock);

i32  pthread_spin_lock(i32 *lock);

i32  pthread_spin_trylock(i32 *lock);

i32  pthread_spin_unlock(i32 *lock);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_init(void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_destroy(void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getaffinity_np(void *attr,u64 cpusetsize,void *cpuset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setaffinity_np(void *attr,u64 cpusetsize,void *cpuset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getdetachstate(void *attr,i32 *detachstate);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setdetachstate(void *attr,i32 detachstate);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getguardsize(void *attr,u64 *guardsize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setguardsize(void *attr,u64 guardsize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getinheritsched(void *attr,i32 *inheritsched);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setinheritsched(void *attr,i32 inheritsched);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getschedparam(void *attr,struct std__linux__thread__SchedParam *param);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setschedparam(void *attr,struct std__linux__thread__SchedParam *param);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getschedpolicy(void *attr,i32 *policy);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setschedpolicy(void *attr,i32 policy);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getscope(void *attr,i32 *scope);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setscope(void *attr,i32 scope);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getsigmask_np(void *attr,void *sigmask);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setsigmask_np(void *attr,void *sigmask);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getstack(void *attr,void **stackaddr,u64 *stacksize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setstack(void *attr,void *stackaddr,u64 stacksize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_getstacksize(void *attr,u64 *stacksize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_attr_setstacksize(void *attr,u64 stacksize);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_create(u64 *thread,void *attr,void *start_routine,void *arg);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_join(u64 thread,void **retval);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_tryjoin_np(u64 thread,void **retval);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_timedjoin_np(u64 thread,void **retval,struct std__linux__thread__Timespec *abstime);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_detach(u64 thread);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cancel(u64 thread);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_kill(u64 thread,i32 sig);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__u64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_self();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_equal(u64 t1,u64 t2);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_exit(void *retval);

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_testcancel();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getattr_np(u64 thread,void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getattr_default_np(void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setattr_default_np(void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getcpuclockid(u64 thread,i32 *clockid);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getname_np(u64 thread,char *name,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setname_np(u64 thread,char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getconcurrency();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setconcurrency(i32 new_level);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getschedparam(u64 thread,i32 *policy,struct std__linux__thread__SchedParam *param);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setschedparam(u64 thread,i32 policy,struct std__linux__thread__SchedParam *param);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setschedprio(u64 thread,i32 prio);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_getaffinity_np(u64 thread,u64 cpusetsize,void *cpuset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setaffinity_np(u64 thread,u64 cpusetsize,void *cpuset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setcancelstate(i32 state,i32 *oldstate);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_setcanceltype(i32 _type,i32 *oldtype);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_sigmask(i32 how,void *set,void *oldset);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutexattr_getpshared(void *attr,i32 *pshared);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutexattr_setpshared(void *attr,i32 pshared);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutexattr_getrobust(void *attr,i32 *robustness);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutexattr_setrobust(void *attr,i32 robustness);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_consistent(void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_rwlockattr_getkind_np(void *attr,i32 *pref);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_rwlockattr_setkind_np(void *attr,i32 pref);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_init(void *mutex,void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_destroy(void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_lock(void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_trylock(void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_timedlock(void *mutex,struct std__linux__thread__Timespec *abstime);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_mutex_unlock(void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_init(void *cond,void *attr);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_destroy(void *cond);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_wait(void *cond,void *mutex);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_timedwait(void *cond,void *mutex,struct std__linux__thread__Timespec *abstime);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_signal(void *cond);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_cond_broadcast(void *cond);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_spin_init(i32 *lock,i32 pshared);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_spin_destroy(i32 *lock);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_spin_lock(i32 *lock);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_spin_trylock(i32 *lock);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__thread__linux_pthread_spin_unlock(i32 *lock);


#endif
