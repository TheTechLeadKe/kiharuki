#ifndef STD__INPUT_INPUT_H
#define STD__INPUT_INPUT_H
#include <AchiorLabs/C4/Types.h>
#include <stdarg.h>

#ifndef ACHIOR_LABS_ATTRIBUTE_MACROS
#define ACHIOR_LABS_ATTRIBUTE_MACROS
#if defined(_MSC_VER) && !defined(__clang__)
#define ACHIOR_LABS_PACK_PUSH __pragma(pack(push,1))
#define ACHIOR_LABS_PACK_POP __pragma(pack(pop))
#define ACHIOR_LABS_ALIGN_PREFIX(n) __declspec(align(n))
#define ACHIOR_LABS_ALIGN_SUFFIX(n)
#define ACHIOR_LABS_PACKED_SUFFIX
#else
#define ACHIOR_LABS_PACK_PUSH
#define ACHIOR_LABS_PACK_POP
#define ACHIOR_LABS_ALIGN_PREFIX(n)
#define ACHIOR_LABS_ALIGN_SUFFIX(n) __attribute__((aligned(n)))
#define ACHIOR_LABS_PACKED_SUFFIX __attribute__((packed))
#endif
#if defined(_MSC_VER)
#define ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_STDCALL_MID __stdcall
#define ACHIOR_LABS_FASTCALL_PRE
#define ACHIOR_LABS_FASTCALL_MID __fastcall
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID __vectorcall
#elif defined(__i386__)
#define ACHIOR_LABS_STDCALL_PRE __attribute__((stdcall))
#define ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_FASTCALL_PRE __attribute__((fastcall))
#define ACHIOR_LABS_FASTCALL_MID
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID
#else
#define ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_FASTCALL_PRE
#define ACHIOR_LABS_FASTCALL_MID
#define ACHIOR_LABS_VECTORCALL_PRE
#define ACHIOR_LABS_VECTORCALL_MID
#endif
#if defined(_WIN32) && !defined(_WIN64)
#define ACHIOR_LABS_SYSTEMCALL_PRE ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_SYSTEMCALL_MID ACHIOR_LABS_STDCALL_MID
#define ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_STDCALL_PRE
#define ACHIOR_LABS_DEFAULTCALL_MID ACHIOR_LABS_STDCALL_MID
#else
#define ACHIOR_LABS_SYSTEMCALL_PRE
#define ACHIOR_LABS_SYSTEMCALL_MID
#define ACHIOR_LABS_DEFAULTCALL_PRE
#define ACHIOR_LABS_DEFAULTCALL_MID
#endif
#endif


#include <c4builtin/core/ops.h>
#include <deps/std/input/types.h>
#include <deps/std/input/linux/x11.h>

#include "deps/std/input/linux/device.h"
#include "deps/std/input/linux/x11.h"

enum std__input__input__BackEndKind
{
	std__input__input__BackEndKind__X11,
	std__input__input__BackEndKind__EventDevice,
	std__input__input__BackEndKind__Win32,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__BackEndKind__is_x11(enum std__input__input__BackEndKind *self_166);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__BackEndKind__is_event_device(enum std__input__input__BackEndKind *self_167);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__BackEndKind__is_windows(enum std__input__input__BackEndKind *self_168);


ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Result__bool__InputError  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__init(enum std__input__input__BackEndKind kind);

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Result__bool__InputError  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__init_default();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__shutdown();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__update();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__is_key_down(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__is_key_pressed(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__is_key_released(enum std__input__types__KeyCode key);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Tuple2__i32__i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__get_mouse_position();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Tuple2__i32__i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__get_mouse_delta();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__is_mouse_button_down(enum std__input__types__MouseButton button);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__is_mouse_button_pressed(enum std__input__types__MouseButton button);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__get_mouse_scroll();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__Modifiers  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__get_modifiers();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Option__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__poll_event();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__wait_event();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Result__bool__InputError  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__event_device_open(char *path);

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__event_device_close_all();

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__linux__x11__Option__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__input__event_device_poll_event();


#endif
