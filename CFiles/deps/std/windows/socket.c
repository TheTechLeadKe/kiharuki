#include <AchiorLabs/C4/Types.h>
#include "deps/std/windows/socket.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

ACHIOR_LABS_DEFAULTCALL_PRE u16  ACHIOR_LABS_DEFAULTCALL_MID std__windows__socket__MAKEWORD(u8 low,u8 high);

