#ifndef STD__INPUT_LINUX_X11_H
#define STD__INPUT_LINUX_X11_H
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

void * XOpenDisplay(char *displayName);

i32  XCloseDisplay(void *display);

i32  XDefaultScreen(void *display);

i32  XNextEvent(void *display,void *eventReturn);

i32  XPending(void *display);

i32  XQueryKeymap(void *display,u8 *keysReturn);

u64  XLookupKeysym(void *keyEvent,i32 index);

i32  XQueryPointer(void *display,u64 w,void *rootReturn,void *childReturn,i32 *rootXReturn,i32 *rootYReturn,i32 *winXReturn,i32 *winYReturn,u32 *maskReturn);

i32  gettimeofday(void *tv,void *tz);


enum std__input__linux__x11__X11Constant
{
	std__input__linux__x11__X11Constant__KeyPress = 2,
	std__input__linux__x11__X11Constant__KeyRelease = 3,
	std__input__linux__x11__X11Constant__ButtonPress = 4,
	std__input__linux__x11__X11Constant__ButtonRelease = 5,
	std__input__linux__x11__X11Constant__MotionNotify = 6,
	std__input__linux__x11__X11Constant__ShiftMask = 1,
	std__input__linux__x11__X11Constant__LockMask = 2,
	std__input__linux__x11__X11Constant__ControlMask = 4,
	std__input__linux__x11__X11Constant__Mod1Mask = 8,
	std__input__linux__x11__X11Constant__Mod4Mask = 64,
};

struct std__input__linux__x11__XAnyEvent
{
	i32 kind;
	u64 serial;
	bool sendEvent;
	void *display;
	u64 window;
	u64 root;
	void *subwindow;
	u64 time;
	i32 x;
	i32 y;
	i32 xRoot;
	i32 yRoot;
	u32 state;
	u32 detail;
	bool sameScreen;
};

struct std__input__linux__x11__X11State
{
	void *display;
	bool initialized;
	bool keyCurrent[256];
	bool keyPrevious[256];
	bool mouseCurrent[5];
	bool mousePrevious[5];
	i32 mouseX;
	i32 mouseY;
	i32 mouseDx;
	i32 mouseDy;
	i32 mouseScroll;
	struct std__input__types__Modifiers modifiers;
};
extern struct std__input__linux__x11__X11State std__input__linux__x11__X11_STATE;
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



enum std__input__linux__x11__Result__bool__InputErrorTag
{
	STD__INPUT__LINUX__X11__RESULT__BOOL__INPUTERROR_TAG_OK,
	STD__INPUT__LINUX__X11__RESULT__BOOL__INPUTERROR_TAG_ERR,
};

struct std__input__linux__x11__Result__bool__InputError
{
	enum std__input__linux__x11__Result__bool__InputErrorTag tag;

	union
	{

		struct
		{
			bool  field0;
		}Ok;

		struct
		{
			enum std__input__types__InputError  field0;
		}Err;
	}data;
};


enum std__input__linux__x11__Option__InputEventTag
{
	STD__INPUT__LINUX__X11__OPTION__INPUTEVENT_TAG_SOME,
	STD__INPUT__LINUX__X11__OPTION__INPUTEVENT_TAG_NONE,
};

struct std__input__linux__x11__Option__InputEvent
{
	enum std__input__linux__x11__Option__InputEventTag tag;

	union
	{

		struct
		{
			struct std__input__types__InputEvent  field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

#endif
