#include <AchiorLabs/C4/Types.h>
#include "deps/std/linux/errno.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

i32 * __errno_location();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__clear_errno();

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__get_errno();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__errno_is_erange();

