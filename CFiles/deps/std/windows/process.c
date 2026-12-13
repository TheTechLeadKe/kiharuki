#include <AchiorLabs/C4/Types.h>
#include "deps/std/windows/process.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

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

