#include <AchiorLabs/C4/Types.h>
#include "deps/std/input/linux/x11.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif

void * XOpenDisplay(char *displayName);

i32  XCloseDisplay(void *display);

i32  XDefaultScreen(void *display);

i32  XNextEvent(void *display,void *eventReturn);

i32  XPending(void *display);

i32  XQueryKeymap(void *display,u8 *keysReturn);

u64  XLookupKeysym(void *keyEvent,i32 index);

i32  XQueryPointer(void *display,u64 w,void *rootReturn,void *childReturn,i32 *rootXReturn,i32 *rootYReturn,i32 *winXReturn,i32 *winYReturn,u32 *maskReturn);

i32  gettimeofday(void *tv,void *tz);

ACHIOR_LABS_DEFAULTCALL_PRE enum std__input__types__KeyCode  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__key_symbol_to_keycode(u64 keySymbol);

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Result__bool__InputError  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__init();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__shutdown();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__update();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__is_key_down(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__is_key_pressed(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__is_key_released(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Tuple2__i32__i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__get_mouse_position();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Tuple2__i32__i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__get_mouse_delta();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__is_mouse_button_down(enum std__input__types__MouseButton button);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__is_mouse_button_pressed(enum std__input__types__MouseButton button);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__get_mouse_scroll();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__Modifiers  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__get_modifiers();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Option__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__poll_event();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__linux__x11__wait_event();

