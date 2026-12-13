#include <AchiorLabs/C4/Types.h>
#include "deps/std/memory/layout.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE struct std__memory__layout__Layout  ACHIOR_LABS_DEFAULTCALL_MID std__memory__layout__Layout__new(u64 size_57,u64 alignment_58);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__memory__layout__Layout__get_size(struct std__memory__layout__Layout *self_59);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__memory__layout__Layout__set_size(struct std__memory__layout__Layout *self_60,u64 size_61);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__memory__layout__Layout__get_alignment(struct std__memory__layout__Layout *self_62);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__memory__layout__Layout__set_alignment(struct std__memory__layout__Layout *self_63,u64 alignment_64);


