#ifndef STD__WINDOWS_PROCESS_H
#define STD__WINDOWS_PROCESS_H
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




struct std__windows__process__STARTUPINFOA1
{
	u32 cb;
	char *lpReserved;
	char *lpDesktop;
	char *lpTitle;
	u32 dwX;
	u32 dwY;
	u32 dwXSize;
	u32 dwYSize;
	u32 dwXCountChars;
	u32 dwYCountChars;
	u32 dwFillAttribute;
	u32 dwFlags;
	u16 wShowWindow;
	u16 cbReserved2;
	void *lpReserved2;
	void *hStdInput;
	void *hStdOutput;
	void *hStdError;
};

struct std__windows__process__STARTUPINFOA
{
	u32 cb;
	u32 padding0;
	char *lpReserved;
	char *lpDesktop;
	char *lpTitle;
	u32 dwX;
	u32 dwY;
	u32 dwXSize;
	u32 dwYSize;
	u32 dwXCountChars;
	u32 dwYCountChars;
	u32 dwFillAttribute;
	u32 dwFlags;
	u16 wShowWindow;
	u16 cbReserved2;
	u32 padding1;
	void *lpReserved2;
	void *hStdInput;
	void *hStdOutput;
	void *hStdError;
};

struct std__windows__process__PROCESS_INFORMATION
{
	void *hProcess;
	void *hThread;
	u32 dwProcessId;
	u32 dwThreadId;
};

enum std__windows__process__ProcessAccess
{
	std__windows__process__ProcessAccess__PROCESS_TERMINATE = 1,
	std__windows__process__ProcessAccess__PROCESS_CREATE_THREAD = 2,
	std__windows__process__ProcessAccess__PROCESS_SET_SESSIONID = 4,
	std__windows__process__ProcessAccess__PROCESS_VM_OPERATION = 8,
	std__windows__process__ProcessAccess__PROCESS_VM_READ = 16,
	std__windows__process__ProcessAccess__PROCESS_VM_WRITE = 32,
	std__windows__process__ProcessAccess__PROCESS_DUP_HANDLE = 64,
	std__windows__process__ProcessAccess__PROCESS_CREATE_PROCESS = 128,
	std__windows__process__ProcessAccess__PROCESS_SET_QUOTA = 256,
	std__windows__process__ProcessAccess__PROCESS_SET_INFORMATION = 512,
	std__windows__process__ProcessAccess__PROCESS_QUERY_INFORMATION = 1024,
	std__windows__process__ProcessAccess__PROCESS_SUSPEND_RESUME = 2048,
	std__windows__process__ProcessAccess__PROCESS_QUERY_LIMITED_INFORMATION = 4096,
	std__windows__process__ProcessAccess__PROCESS_SET_LIMITED_INFORMATION = 8192,
	std__windows__process__ProcessAccess__SYNCHRONIZE = 1048576,
	std__windows__process__ProcessAccess__STANDARD_RIGHTS_REQUIRED = 983040,
	std__windows__process__ProcessAccess__PROCESS_ALL_ACCESS = 2097151,
};

enum std__windows__process__WaitResult
{
	std__windows__process__WaitResult__WAIT_OBJECT_0 = 0,
	std__windows__process__WaitResult__WAIT_ABANDONED = 128,
	std__windows__process__WaitResult__WAIT_TIMEOUT = 258,
	std__windows__process__WaitResult__WAIT_FAILED = 4294967295,
};
extern const u32 std__windows__process__INFINITE;
extern const void *std__windows__process__INVALID_HANDLE_VALUE;
bool  CreateProcessA(char *lpApplicationName,char *lpCommandLine,void *lpsaProcess,void *lpsaThread,u32 bInheritHandles,u32 dwCreationFlags,void *lpEnvironment,char *lpCurDir,void *lpStartupInfo,void *lpProcInfo);

bool  GetProcessHandleCount(void *hProcess,u32 *pdwHandleCount);

void * GetCurrentProcess();

u32  GetCurrentProcessId();

void  ExitProcess(u32 uExitCode);

bool  GetExitCodeProcess(void *hProcess,u32 *lpExitCode);

bool  TerminateProcess(void *hProcess,u32 uExitCode);

u32  WaitForSingleObject(void *hObject,u32 dwMilliseconds);

u32  WaitForMultipleObjects(u32 nCount,void *lpHandles,bool fWaitAll,u32 dwMilliseconds);

u32  GetEnvironmentVariableA(char *lpName,char *lpValue,u32 cchValue);

bool  SetEnvironmentVariableA(char *lpName,char *lpValue);

bool  GetProcessTimes(void *hProcess,void *lpCreationTime,void *lpExitTime,void *lpKernelTime,void *lpUserTime);


#endif
