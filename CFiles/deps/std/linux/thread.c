#include <AchiorLabs/C4/Types.h>
#include "deps/std/linux/thread.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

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

