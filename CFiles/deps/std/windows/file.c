#include <AchiorLabs/C4/Types.h>
#include "deps/std/windows/file.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID std__windows__file__WIN32_FIND_DATAA__get_file_name(struct std__windows__file__WIN32_FIND_DATAA *self_164);


