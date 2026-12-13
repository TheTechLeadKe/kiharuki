#ifndef STD__WINDOWS_ERRNO_H
#define STD__WINDOWS_ERRNO_H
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




enum std__windows__errno__WindowsError
{
	std__windows__errno__WindowsError__ERROR_SUCCESS = 0,
	std__windows__errno__WindowsError__ERROR_INVALID_FUNCTION = 1,
	std__windows__errno__WindowsError__ERROR_FILE_NOT_FOUND = 2,
	std__windows__errno__WindowsError__ERROR_PATH_NOT_FOUND = 3,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_OPEN_FILES = 4,
	std__windows__errno__WindowsError__ERROR_ACCESS_DENIED = 5,
	std__windows__errno__WindowsError__ERROR_INVALID_HANDLE = 6,
	std__windows__errno__WindowsError__ERROR_ARENA_TRASHED = 7,
	std__windows__errno__WindowsError__ERROR_NOT_ENOUGH_MEMORY = 8,
	std__windows__errno__WindowsError__ERROR_INVALID_BLOCK = 9,
	std__windows__errno__WindowsError__ERROR_BAD_ENVIRONMENT = 10,
	std__windows__errno__WindowsError__ERROR_BAD_FORMAT = 11,
	std__windows__errno__WindowsError__ERROR_INVALID_ACCESS = 12,
	std__windows__errno__WindowsError__ERROR_INVALID_DATA = 13,
	std__windows__errno__WindowsError__ERROR_OUTOFMEMORY = 14,
	std__windows__errno__WindowsError__ERROR_INVALID_DRIVE = 15,
	std__windows__errno__WindowsError__ERROR_CURRENT_DIRECTORY = 16,
	std__windows__errno__WindowsError__ERROR_NOT_SAME_DEVICE = 17,
	std__windows__errno__WindowsError__ERROR_NO_MORE_FILES = 18,
	std__windows__errno__WindowsError__ERROR_WRITE_PROTECT = 19,
	std__windows__errno__WindowsError__ERROR_BAD_UNIT = 20,
	std__windows__errno__WindowsError__ERROR_NOT_READY = 21,
	std__windows__errno__WindowsError__ERROR_BAD_COMMAND = 22,
	std__windows__errno__WindowsError__ERROR_CRC = 23,
	std__windows__errno__WindowsError__ERROR_BAD_LENGTH = 24,
	std__windows__errno__WindowsError__ERROR_SEEK = 25,
	std__windows__errno__WindowsError__ERROR_NOT_DOS_DISK = 26,
	std__windows__errno__WindowsError__ERROR_SECTOR_NOT_FOUND = 27,
	std__windows__errno__WindowsError__ERROR_OUT_OF_PAPER = 28,
	std__windows__errno__WindowsError__ERROR_WRITE_FAULT = 29,
	std__windows__errno__WindowsError__ERROR_READ_FAULT = 30,
	std__windows__errno__WindowsError__ERROR_GEN_FAILURE = 31,
	std__windows__errno__WindowsError__ERROR_SHARING_VIOLATION = 32,
	std__windows__errno__WindowsError__ERROR_LOCK_VIOLATION = 33,
	std__windows__errno__WindowsError__ERROR_WRONG_DISK = 34,
	std__windows__errno__WindowsError__ERROR_SHARING_BUFFER_EXCEEDED = 36,
	std__windows__errno__WindowsError__ERROR_HANDLE_EOF = 38,
	std__windows__errno__WindowsError__ERROR_HANDLE_DISK_FULL = 39,
	std__windows__errno__WindowsError__ERROR_NOT_SUPPORTED = 50,
	std__windows__errno__WindowsError__ERROR_REM_NOT_LIST = 51,
	std__windows__errno__WindowsError__ERROR_DUP_NAME = 52,
	std__windows__errno__WindowsError__ERROR_BAD_NETPATH = 53,
	std__windows__errno__WindowsError__ERROR_NETWORK_BUSY = 54,
	std__windows__errno__WindowsError__ERROR_DEV_NOT_EXIST = 55,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_CMDS = 56,
	std__windows__errno__WindowsError__ERROR_ADAP_HDW_ERR = 57,
	std__windows__errno__WindowsError__ERROR_BAD_NET_RESP = 58,
	std__windows__errno__WindowsError__ERROR_UNEXP_NET_ERR = 59,
	std__windows__errno__WindowsError__ERROR_BAD_REM_ADAP = 60,
	std__windows__errno__WindowsError__ERROR_PRINTQ_FULL = 61,
	std__windows__errno__WindowsError__ERROR_NO_SPOOL_SPACE = 62,
	std__windows__errno__WindowsError__ERROR_PRINT_CANCELLED = 63,
	std__windows__errno__WindowsError__ERROR_NETNAME_DELETED = 64,
	std__windows__errno__WindowsError__ERROR_NETWORK_ACCESS_DENIED = 65,
	std__windows__errno__WindowsError__ERROR_BAD_DEV_TYPE = 66,
	std__windows__errno__WindowsError__ERROR_BAD_NET_NAME = 67,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_NAMES = 68,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_SESS = 69,
	std__windows__errno__WindowsError__ERROR_SHARING_PAUSED = 70,
	std__windows__errno__WindowsError__ERROR_REQ_NOT_ACCEP = 71,
	std__windows__errno__WindowsError__ERROR_REDIR_PAUSED = 72,
	std__windows__errno__WindowsError__ERROR_FILE_EXISTS = 80,
	std__windows__errno__WindowsError__ERROR_CANNOT_MAKE = 82,
	std__windows__errno__WindowsError__ERROR_FAIL_I24 = 83,
	std__windows__errno__WindowsError__ERROR_OUT_OF_STRUCTURES = 84,
	std__windows__errno__WindowsError__ERROR_ALREADY_ASSIGNED = 85,
	std__windows__errno__WindowsError__ERROR_INVALID_PASSWORD = 86,
	std__windows__errno__WindowsError__ERROR_INVALID_PARAMETER = 87,
	std__windows__errno__WindowsError__ERROR_NET_WRITE_FAULT = 88,
	std__windows__errno__WindowsError__ERROR_NO_PROC_SLOTS = 89,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_SEMAPHORES = 100,
	std__windows__errno__WindowsError__ERROR_EXCL_SEM_ALREADY_OWNED = 101,
	std__windows__errno__WindowsError__ERROR_SEM_IS_SET = 102,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_SEM_REQUESTS = 103,
	std__windows__errno__WindowsError__ERROR_INVALID_AT_INTERRUPT = 104,
	std__windows__errno__WindowsError__ERROR_SEM_OWNER_DIED = 105,
	std__windows__errno__WindowsError__ERROR_SEM_USER_LIMIT = 106,
	std__windows__errno__WindowsError__ERROR_DISK_CHANGE = 107,
	std__windows__errno__WindowsError__ERROR_DRIVE_LOCKED = 108,
	std__windows__errno__WindowsError__ERROR_BROKEN_PIPE = 109,
	std__windows__errno__WindowsError__ERROR_OPEN_FAILED = 110,
	std__windows__errno__WindowsError__ERROR_BUFFER_OVERFLOW = 111,
	std__windows__errno__WindowsError__ERROR_DISK_FULL = 112,
	std__windows__errno__WindowsError__ERROR_NO_MORE_SEARCH_HANDLES = 113,
	std__windows__errno__WindowsError__ERROR_INVALID_TARGET_HANDLE = 114,
	std__windows__errno__WindowsError__ERROR_INVALID_CATEGORY = 117,
	std__windows__errno__WindowsError__ERROR_INVALID_VERIFY_SWITCH = 118,
	std__windows__errno__WindowsError__ERROR_BAD_DRIVER_LEVEL = 119,
	std__windows__errno__WindowsError__ERROR_CALL_NOT_IMPLEMENTED = 120,
	std__windows__errno__WindowsError__ERROR_SEM_TIMEOUT = 121,
	std__windows__errno__WindowsError__ERROR_INSUFFICIENT_BUFFER = 122,
	std__windows__errno__WindowsError__ERROR_INVALID_NAME = 123,
	std__windows__errno__WindowsError__ERROR_INVALID_LEVEL = 124,
	std__windows__errno__WindowsError__ERROR_NO_VOLUME_LABEL = 125,
	std__windows__errno__WindowsError__ERROR_MOD_NOT_FOUND = 126,
	std__windows__errno__WindowsError__ERROR_PROC_NOT_FOUND = 127,
	std__windows__errno__WindowsError__ERROR_WAIT_NO_CHILDREN = 128,
	std__windows__errno__WindowsError__ERROR_CHILD_NOT_COMPLETE = 129,
	std__windows__errno__WindowsError__ERROR_DIRECT_ACCESS_HANDLE = 130,
	std__windows__errno__WindowsError__ERROR_NEGATIVE_SEEK = 131,
	std__windows__errno__WindowsError__ERROR_SEEK_ON_DEVICE = 132,
	std__windows__errno__WindowsError__ERROR_IS_JOIN_TARGET = 133,
	std__windows__errno__WindowsError__ERROR_IS_JOINED = 134,
	std__windows__errno__WindowsError__ERROR_IS_SUBSTED = 135,
	std__windows__errno__WindowsError__ERROR_NOT_JOINED = 136,
	std__windows__errno__WindowsError__ERROR_NOT_SUBSTED = 137,
	std__windows__errno__WindowsError__ERROR_JOIN_TO_JOIN = 138,
	std__windows__errno__WindowsError__ERROR_SUBST_TO_SUBST = 139,
	std__windows__errno__WindowsError__ERROR_JOIN_TO_SUBST = 140,
	std__windows__errno__WindowsError__ERROR_SUBST_TO_JOIN = 141,
	std__windows__errno__WindowsError__ERROR_BUSY_DRIVE = 142,
	std__windows__errno__WindowsError__ERROR_SAME_DRIVE = 143,
	std__windows__errno__WindowsError__ERROR_DIR_NOT_ROOT = 144,
	std__windows__errno__WindowsError__ERROR_DIR_NOT_EMPTY = 145,
	std__windows__errno__WindowsError__ERROR_IS_SUBST_PATH = 146,
	std__windows__errno__WindowsError__ERROR_IS_JOIN_PATH = 147,
	std__windows__errno__WindowsError__ERROR_PATH_BUSY = 148,
	std__windows__errno__WindowsError__ERROR_IS_SUBST_TARGET = 149,
	std__windows__errno__WindowsError__ERROR_SYSTEM_TRACE = 150,
	std__windows__errno__WindowsError__ERROR_INVALID_EVENT_COUNT = 151,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_MUXWAITERS = 152,
	std__windows__errno__WindowsError__ERROR_INVALID_LIST_FORMAT = 153,
	std__windows__errno__WindowsError__ERROR_LABEL_TOO_LONG = 154,
	std__windows__errno__WindowsError__ERROR_TOO_MANY_TCBS = 155,
	std__windows__errno__WindowsError__ERROR_SIGNAL_REFUSED = 156,
	std__windows__errno__WindowsError__ERROR_DISCARDED = 157,
	std__windows__errno__WindowsError__ERROR_NOT_LOCKED = 158,
	std__windows__errno__WindowsError__ERROR_BAD_PATHNAME = 161,
};

#endif
