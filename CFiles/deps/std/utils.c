#include <AchiorLabs/C4/Types.h>
#include "deps/std/utils.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__utils__saturating_add_u32(u32 a,u32 b);

ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__utils__saturating_sub_u32(u32 a,u32 b);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__utils__checked_add_u32(u32 *result,u32 a,u32 b);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__utils__checked_add_u64(u64 *result,u64 a,u64 b);

