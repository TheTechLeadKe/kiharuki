#ifndef STD__LINUX_ERRNO_H
#define STD__LINUX_ERRNO_H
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




enum std__linux__errno__Errno
{
	std__linux__errno__Errno__EPERM = 1,
	std__linux__errno__Errno__ENOENT = 2,
	std__linux__errno__Errno__ESRCH = 3,
	std__linux__errno__Errno__EINTR = 4,
	std__linux__errno__Errno__EIO = 5,
	std__linux__errno__Errno__ENXIO = 6,
	std__linux__errno__Errno__E2BIG = 7,
	std__linux__errno__Errno__ENOEXEC = 8,
	std__linux__errno__Errno__EBADF = 9,
	std__linux__errno__Errno__ECHILD = 10,
	std__linux__errno__Errno__EAGAIN = 11,
	std__linux__errno__Errno__ENOMEM = 12,
	std__linux__errno__Errno__EACCES = 13,
	std__linux__errno__Errno__EFAULT = 14,
	std__linux__errno__Errno__ENOTBLK = 15,
	std__linux__errno__Errno__EBUSY = 16,
	std__linux__errno__Errno__EEXIST = 17,
	std__linux__errno__Errno__EXDEV = 18,
	std__linux__errno__Errno__ENODEV = 19,
	std__linux__errno__Errno__ENOTDIR = 20,
	std__linux__errno__Errno__EISDIR = 21,
	std__linux__errno__Errno__EINVAL = 22,
	std__linux__errno__Errno__ENFILE = 23,
	std__linux__errno__Errno__EMFILE = 24,
	std__linux__errno__Errno__ENOTTY = 25,
	std__linux__errno__Errno__ETXTBSY = 26,
	std__linux__errno__Errno__EFBIG = 27,
	std__linux__errno__Errno__ENOSPC = 28,
	std__linux__errno__Errno__ESPIPE = 29,
	std__linux__errno__Errno__EROFS = 30,
	std__linux__errno__Errno__EMLINK = 31,
	std__linux__errno__Errno__EPIPE = 32,
	std__linux__errno__Errno__EDOM = 33,
	std__linux__errno__Errno__ERANGE = 34,
	std__linux__errno__Errno__EDEADLK = 35,
	std__linux__errno__Errno__ENAMETOOLONG = 36,
	std__linux__errno__Errno__ENOLCK = 37,
	std__linux__errno__Errno__ENOSYS = 38,
	std__linux__errno__Errno__ENOTEMPTY = 39,
	std__linux__errno__Errno__ELOOP = 40,
	std__linux__errno__Errno__ENOMSG = 42,
	std__linux__errno__Errno__EIDRM = 43,
	std__linux__errno__Errno__ECHRNG = 44,
	std__linux__errno__Errno__EL2NSYNC = 45,
	std__linux__errno__Errno__EL3HLT = 46,
	std__linux__errno__Errno__EL3RST = 47,
	std__linux__errno__Errno__ELNRNG = 48,
	std__linux__errno__Errno__EUNATCH = 49,
	std__linux__errno__Errno__ENOCSI = 50,
	std__linux__errno__Errno__EL2HLT = 51,
	std__linux__errno__Errno__EBADE = 52,
	std__linux__errno__Errno__EBADR = 53,
	std__linux__errno__Errno__EXFULL = 54,
	std__linux__errno__Errno__ENOANO = 55,
	std__linux__errno__Errno__EBADRQC = 56,
	std__linux__errno__Errno__EBADSLT = 57,
	std__linux__errno__Errno__EBFONT = 59,
	std__linux__errno__Errno__ENOSTR = 60,
	std__linux__errno__Errno__ENODATA = 61,
	std__linux__errno__Errno__ETIME = 62,
	std__linux__errno__Errno__ENOSR = 63,
	std__linux__errno__Errno__ENONET = 64,
	std__linux__errno__Errno__ENOPKG = 65,
	std__linux__errno__Errno__EREMOTE = 66,
	std__linux__errno__Errno__ENOLINK = 67,
	std__linux__errno__Errno__EADV = 68,
	std__linux__errno__Errno__ESRMNT = 69,
	std__linux__errno__Errno__ECOMM = 70,
	std__linux__errno__Errno__EPROTO = 71,
	std__linux__errno__Errno__EMULTIHOP = 72,
	std__linux__errno__Errno__EDOTDOT = 73,
	std__linux__errno__Errno__EBADMSG = 74,
	std__linux__errno__Errno__EOVERFLOW = 75,
	std__linux__errno__Errno__ENOTUNIQ = 76,
	std__linux__errno__Errno__EBADFD = 77,
	std__linux__errno__Errno__EREMCHG = 78,
	std__linux__errno__Errno__ELIBACC = 79,
	std__linux__errno__Errno__ELIBBAD = 80,
	std__linux__errno__Errno__ELIBSCN = 81,
	std__linux__errno__Errno__ELIBMAX = 82,
	std__linux__errno__Errno__ELIBEXEC = 83,
	std__linux__errno__Errno__EILSEQ = 84,
	std__linux__errno__Errno__ERESTART = 85,
	std__linux__errno__Errno__ESTRPIPE = 86,
	std__linux__errno__Errno__EUSERS = 87,
	std__linux__errno__Errno__ENOTSOCK = 88,
	std__linux__errno__Errno__EDESTADDRREQ = 89,
	std__linux__errno__Errno__EMSGSIZE = 90,
	std__linux__errno__Errno__EPROTOTYPE = 91,
	std__linux__errno__Errno__ENOPROTOOPT = 92,
	std__linux__errno__Errno__EPROTONOSUPPORT = 93,
	std__linux__errno__Errno__ESOCKTNOSUPPORT = 94,
	std__linux__errno__Errno__EOPNOTSUPP = 95,
	std__linux__errno__Errno__EPFNOSUPPORT = 96,
	std__linux__errno__Errno__EAFNOSUPPORT = 97,
	std__linux__errno__Errno__EADDRINUSE = 98,
	std__linux__errno__Errno__EADDRNOTAVAIL = 99,
	std__linux__errno__Errno__ENETDOWN = 100,
	std__linux__errno__Errno__ENETUNREACH = 101,
	std__linux__errno__Errno__ENETRESET = 102,
	std__linux__errno__Errno__ECONNABORTED = 103,
	std__linux__errno__Errno__ECONNRESET = 104,
	std__linux__errno__Errno__ENOBUFS = 105,
	std__linux__errno__Errno__EISCONN = 106,
	std__linux__errno__Errno__ENOTCONN = 107,
	std__linux__errno__Errno__ESHUTDOWN = 108,
	std__linux__errno__Errno__ETOOMANYREFS = 109,
	std__linux__errno__Errno__ETIMEDOUT = 110,
	std__linux__errno__Errno__ECONNREFUSED = 111,
	std__linux__errno__Errno__EHOSTDOWN = 112,
	std__linux__errno__Errno__EHOSTUNREACH = 113,
	std__linux__errno__Errno__EALREADY = 114,
	std__linux__errno__Errno__EINPROGRESS = 115,
	std__linux__errno__Errno__ESTALE = 116,
	std__linux__errno__Errno__EUCLEAN = 117,
	std__linux__errno__Errno__ENOTNAM = 118,
	std__linux__errno__Errno__ENAVAIL = 119,
	std__linux__errno__Errno__EISNAM = 120,
	std__linux__errno__Errno__EREMOTEIO = 121,
	std__linux__errno__Errno__EDQUOT = 122,
	std__linux__errno__Errno__ENOMEDIUM = 123,
	std__linux__errno__Errno__EMEDIUMTYPE = 124,
	std__linux__errno__Errno__ECANCELED = 125,
	std__linux__errno__Errno__ENOKEY = 126,
	std__linux__errno__Errno__EKEYEXPIRED = 127,
	std__linux__errno__Errno__EKEYREVOKED = 128,
	std__linux__errno__Errno__EKEYREJECTED = 129,
	std__linux__errno__Errno__EOWNERDEAD = 130,
	std__linux__errno__Errno__ENOTRECOVERABLE = 131,
	std__linux__errno__Errno__ERFKILL = 132,
	std__linux__errno__Errno__EHWPOISON = 133,
};
i32 * __errno_location();

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__clear_errno();

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__get_errno();

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__errno__errno_is_erange();


#endif
