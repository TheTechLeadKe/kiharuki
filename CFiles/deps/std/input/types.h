#ifndef STD__INPUT_TYPES_H
#define STD__INPUT_TYPES_H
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




enum std__input__types__KeyCode
{
	std__input__types__KeyCode__A,
	std__input__types__KeyCode__B,
	std__input__types__KeyCode__C,
	std__input__types__KeyCode__D,
	std__input__types__KeyCode__E,
	std__input__types__KeyCode__F,
	std__input__types__KeyCode__G,
	std__input__types__KeyCode__H,
	std__input__types__KeyCode__I,
	std__input__types__KeyCode__J,
	std__input__types__KeyCode__K,
	std__input__types__KeyCode__L,
	std__input__types__KeyCode__M,
	std__input__types__KeyCode__N,
	std__input__types__KeyCode__O,
	std__input__types__KeyCode__P,
	std__input__types__KeyCode__Q,
	std__input__types__KeyCode__R,
	std__input__types__KeyCode__S,
	std__input__types__KeyCode__T,
	std__input__types__KeyCode__U,
	std__input__types__KeyCode__V,
	std__input__types__KeyCode__W,
	std__input__types__KeyCode__X,
	std__input__types__KeyCode__Y,
	std__input__types__KeyCode__Z,
	std__input__types__KeyCode__Number0,
	std__input__types__KeyCode__Number1,
	std__input__types__KeyCode__Number2,
	std__input__types__KeyCode__Number3,
	std__input__types__KeyCode__Number4,
	std__input__types__KeyCode__Number5,
	std__input__types__KeyCode__Number6,
	std__input__types__KeyCode__Number7,
	std__input__types__KeyCode__Number8,
	std__input__types__KeyCode__Number9,
	std__input__types__KeyCode__F1,
	std__input__types__KeyCode__F2,
	std__input__types__KeyCode__F3,
	std__input__types__KeyCode__F4,
	std__input__types__KeyCode__F5,
	std__input__types__KeyCode__F6,
	std__input__types__KeyCode__F7,
	std__input__types__KeyCode__F8,
	std__input__types__KeyCode__F9,
	std__input__types__KeyCode__F10,
	std__input__types__KeyCode__F11,
	std__input__types__KeyCode__F12,
	std__input__types__KeyCode__Escape,
	std__input__types__KeyCode__Tab,
	std__input__types__KeyCode__CapsLock,
	std__input__types__KeyCode__Backspace,
	std__input__types__KeyCode__Enter,
	std__input__types__KeyCode__Space,
	std__input__types__KeyCode__LeftShift,
	std__input__types__KeyCode__RightShift,
	std__input__types__KeyCode__LeftCtrl,
	std__input__types__KeyCode__RightCtrl,
	std__input__types__KeyCode__LeftAlt,
	std__input__types__KeyCode__RightAlt,
	std__input__types__KeyCode__Up,
	std__input__types__KeyCode__Down,
	std__input__types__KeyCode__Left,
	std__input__types__KeyCode__Right,
	std__input__types__KeyCode__Home,
	std__input__types__KeyCode__End,
	std__input__types__KeyCode__PageUp,
	std__input__types__KeyCode__PageDown,
	std__input__types__KeyCode__Insert,
	std__input__types__KeyCode__Delete,
	std__input__types__KeyCode__Minus,
	std__input__types__KeyCode__Equal,
	std__input__types__KeyCode__LeftBracket,
	std__input__types__KeyCode__RightBracket,
	std__input__types__KeyCode__Backslas,
	std__input__types__KeyCode__Semicolon,
	std__input__types__KeyCode__Quote,
	std__input__types__KeyCode__Comma,
	std__input__types__KeyCode__Period,
	std__input__types__KeyCode__Slash,
	std__input__types__KeyCode__Grave,
	std__input__types__KeyCode__PrintScreen,
	std__input__types__KeyCode__ScrollLock,
	std__input__types__KeyCode__Pause,
	std__input__types__KeyCode__NumLock,
	std__input__types__KeyCode__MouseLeft,
	std__input__types__KeyCode__MouseRight,
	std__input__types__KeyCode__MouseMiddle,
	std__input__types__KeyCode__Unknown,
};

enum std__input__types__MouseButton
{
	std__input__types__MouseButton__Left,
	std__input__types__MouseButton__Right,
	std__input__types__MouseButton__Middle,
	std__input__types__MouseButton__Button4,
	std__input__types__MouseButton__Button5,
};

struct std__input__types__Modifiers
{
	bool shift;
	bool ctrl;
	bool alt;
	bool superKey;
	bool capsLock;
	bool numLock;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__Modifiers  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__Modifiers__new();



enum std__input__types__EventKind
{
	std__input__types__EventKind__KeyDown,
	std__input__types__EventKind__KeyUp,
	std__input__types__EventKind__KeyRepeat,
	std__input__types__EventKind__MouseMove,
	std__input__types__EventKind__MouseButtonDown,
	std__input__types__EventKind__MouseButtonUp,
	std__input__types__EventKind__MouseScroll,
};

struct std__input__types__KeyEvent
{
	enum std__input__types__KeyCode code;
	u32 scanCode;
	struct std__input__types__Modifiers modifiers;
	char character;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__KeyEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__KeyEvent__new();



struct std__input__types__MouseEvent
{
	i32 dX;
	i32 dY;
	i32 absoluteX;
	i32 absoluteY;
	i32 scroll;
	u8 buttons;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__MouseEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__MouseEvent__new();



struct std__input__types__InputEvent
{
	u64 timestamp;
	enum std__input__types__EventKind kind;
	struct std__input__types__KeyEvent key;
	struct std__input__types__MouseEvent mouse;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__input__types__InputEvent  ACHIOR_LABS_DEFAULTCALL_MID std__input__types__InputEvent__new();



enum std__input__types__InputError
{
	std__input__types__InputError__NotInitialized,
	std__input__types__InputError__DisplayOpenFailed,
	std__input__types__InputError__DeviceOpenFailed,
	std__input__types__InputError__DeviceNotFound,
	std__input__types__InputError__PermissionDenied,
	std__input__types__InputError__InvalidState,
	std__input__types__InputError__BackEndError,
};

#endif
