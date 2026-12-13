#include <AchiorLabs/C4/Types.h>
#include "deps/std/input/types.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__Modifiers  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__Modifiers__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__KeyEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__KeyEvent__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__MouseEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__MouseEvent__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__InputEvent__new();


