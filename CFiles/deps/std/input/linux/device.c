#include <AchiorLabs/C4/Types.h>
#include "deps/std/input/linux/device.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

