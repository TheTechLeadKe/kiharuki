#ifndef STD__LINUX_SIGNAL_H
#define STD__LINUX_SIGNAL_H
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




enum std__linux__signal__Signal
{
	std__linux__signal__Signal__SIGHUP = 1,
	std__linux__signal__Signal__SIGINT = 2,
	std__linux__signal__Signal__SIGQUIT = 3,
	std__linux__signal__Signal__SIGILL = 4,
	std__linux__signal__Signal__SIGTRAP = 5,
	std__linux__signal__Signal__SIGABRT = 6,
	std__linux__signal__Signal__SIGIOT = 6,
	std__linux__signal__Signal__SIGBUS = 7,
	std__linux__signal__Signal__SIGFPE = 8,
	std__linux__signal__Signal__SIGKILL = 9,
	std__linux__signal__Signal__SIGUSR1 = 10,
	std__linux__signal__Signal__SIGSEGV = 11,
	std__linux__signal__Signal__SIGUSR2 = 12,
	std__linux__signal__Signal__SIGPIPE = 13,
	std__linux__signal__Signal__SIGALRM = 14,
	std__linux__signal__Signal__SIGTERM = 15,
	std__linux__signal__Signal__SIGSTKFLT = 16,
	std__linux__signal__Signal__SIGCHLD = 17,
	std__linux__signal__Signal__SIGCONT = 18,
	std__linux__signal__Signal__SIGSTOP = 19,
	std__linux__signal__Signal__SIGTSTP = 20,
	std__linux__signal__Signal__SIGTTIN = 21,
	std__linux__signal__Signal__SIGTTOU = 22,
	std__linux__signal__Signal__SIGURG = 23,
	std__linux__signal__Signal__SIGXCPU = 24,
	std__linux__signal__Signal__SIGXFSZ = 25,
	std__linux__signal__Signal__SIGVTALRM = 26,
	std__linux__signal__Signal__SIGPROF = 27,
	std__linux__signal__Signal__SIGWINCH = 28,
	std__linux__signal__Signal__SIGIO = 29,
	std__linux__signal__Signal__SIGPOLL = 29,
	std__linux__signal__Signal__SIGPWR = 30,
	std__linux__signal__Signal__SIGSYS = 31,
	std__linux__signal__Signal__SIGUNUSED = 31,
	std__linux__signal__Signal__SIGRTMIN = 34,
	std__linux__signal__Signal__SIGRTMAX = 64,
};

#endif
