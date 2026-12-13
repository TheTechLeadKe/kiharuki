#include <AchiorLabs/C4/Types.h>
#include "deps/std/memory/malloc.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__ptr_void__str  ACHIOR_LABS_DEFAULTCALL_MID std__memory__malloc__malloc(u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__memory__malloc__free(void *pointer);

