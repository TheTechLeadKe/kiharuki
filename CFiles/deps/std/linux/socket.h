#ifndef STD__LINUX_SOCKET_H
#define STD__LINUX_SOCKET_H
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


enum std__linux__socket__AddressFamily
{
	std__linux__socket__AddressFamily__AF_UNSPEC = 0,
	std__linux__socket__AddressFamily__AF_UNIX = 1,
	std__linux__socket__AddressFamily__AF_LOCAL = 1,
	std__linux__socket__AddressFamily__AF_INET = 2,
	std__linux__socket__AddressFamily__AF_AX25 = 3,
	std__linux__socket__AddressFamily__AF_IPX = 4,
	std__linux__socket__AddressFamily__AF_APPLETALK = 5,
	std__linux__socket__AddressFamily__AF_NETROM = 6,
	std__linux__socket__AddressFamily__AF_BRIDGE = 7,
	std__linux__socket__AddressFamily__AF_ATMPVC = 8,
	std__linux__socket__AddressFamily__AF_X25 = 9,
	std__linux__socket__AddressFamily__AF_INET6 = 10,
	std__linux__socket__AddressFamily__AF_ROSE = 11,
	std__linux__socket__AddressFamily__AF_DECNET = 12,
	std__linux__socket__AddressFamily__AF_NETBEUI = 13,
	std__linux__socket__AddressFamily__AF_SECURITY = 14,
	std__linux__socket__AddressFamily__AF_KEY = 15,
	std__linux__socket__AddressFamily__AF_NETLINK = 16,
	std__linux__socket__AddressFamily__AF_ROUTE = 16,
	std__linux__socket__AddressFamily__AF_PACKET = 17,
	std__linux__socket__AddressFamily__AF_ASH = 18,
	std__linux__socket__AddressFamily__AF_ECONET = 19,
	std__linux__socket__AddressFamily__AF_ATMSVC = 20,
	std__linux__socket__AddressFamily__AF_RDS = 21,
	std__linux__socket__AddressFamily__AF_SNA = 22,
	std__linux__socket__AddressFamily__AF_IRDA = 23,
	std__linux__socket__AddressFamily__AF_PPPOX = 24,
	std__linux__socket__AddressFamily__AF_WANPIPE = 25,
	std__linux__socket__AddressFamily__AF_LLC = 26,
	std__linux__socket__AddressFamily__AF_IB = 27,
	std__linux__socket__AddressFamily__AF_MPLS = 28,
	std__linux__socket__AddressFamily__AF_CAN = 29,
	std__linux__socket__AddressFamily__AF_TIPC = 30,
	std__linux__socket__AddressFamily__AF_BLUETOOTH = 31,
	std__linux__socket__AddressFamily__AF_IUCV = 32,
	std__linux__socket__AddressFamily__AF_RXRPC = 33,
	std__linux__socket__AddressFamily__AF_ISDN = 34,
	std__linux__socket__AddressFamily__AF_PHONET = 35,
	std__linux__socket__AddressFamily__AF_IEEE802154 = 36,
	std__linux__socket__AddressFamily__AF_CAIF = 37,
	std__linux__socket__AddressFamily__AF_ALG = 38,
	std__linux__socket__AddressFamily__AF_NFC = 39,
	std__linux__socket__AddressFamily__AF_VSOCK = 40,
	std__linux__socket__AddressFamily__AF_KCM = 41,
	std__linux__socket__AddressFamily__AF_QIPCRTR = 42,
	std__linux__socket__AddressFamily__AF_SMC = 43,
	std__linux__socket__AddressFamily__AF_XDP = 44,
	std__linux__socket__AddressFamily__AF_MCTP = 45,
	std__linux__socket__AddressFamily__AF_MAX = 46,
};

enum std__linux__socket__ProtocolFamily
{
	std__linux__socket__ProtocolFamily__PF_UNSPEC = 0,
	std__linux__socket__ProtocolFamily__PF_UNIX = 1,
	std__linux__socket__ProtocolFamily__PF_LOCAL = 1,
	std__linux__socket__ProtocolFamily__PF_INET = 2,
	std__linux__socket__ProtocolFamily__PF_AX25 = 3,
	std__linux__socket__ProtocolFamily__PF_IPX = 4,
	std__linux__socket__ProtocolFamily__PF_APPLETALK = 5,
	std__linux__socket__ProtocolFamily__PF_NETROM = 6,
	std__linux__socket__ProtocolFamily__PF_BRIDGE = 7,
	std__linux__socket__ProtocolFamily__PF_ATMPVC = 8,
	std__linux__socket__ProtocolFamily__PF_X25 = 9,
	std__linux__socket__ProtocolFamily__PF_INET6 = 10,
	std__linux__socket__ProtocolFamily__PF_ROSE = 11,
	std__linux__socket__ProtocolFamily__PF_DECNET = 12,
	std__linux__socket__ProtocolFamily__PF_NETBEUI = 13,
	std__linux__socket__ProtocolFamily__PF_SECURITY = 14,
	std__linux__socket__ProtocolFamily__PF_KEY = 15,
	std__linux__socket__ProtocolFamily__PF_NETLINK = 16,
	std__linux__socket__ProtocolFamily__PF_ROUTE = 16,
	std__linux__socket__ProtocolFamily__PF_PACKET = 17,
	std__linux__socket__ProtocolFamily__PF_ASH = 18,
	std__linux__socket__ProtocolFamily__PF_ECONET = 19,
	std__linux__socket__ProtocolFamily__PF_ATMSVC = 20,
	std__linux__socket__ProtocolFamily__PF_RDS = 21,
	std__linux__socket__ProtocolFamily__PF_SNA = 22,
	std__linux__socket__ProtocolFamily__PF_IRDA = 23,
	std__linux__socket__ProtocolFamily__PF_PPPOX = 24,
	std__linux__socket__ProtocolFamily__PF_WANPIPE = 25,
	std__linux__socket__ProtocolFamily__PF_LLC = 26,
	std__linux__socket__ProtocolFamily__PF_IB = 27,
	std__linux__socket__ProtocolFamily__PF_MPLS = 28,
	std__linux__socket__ProtocolFamily__PF_CAN = 29,
	std__linux__socket__ProtocolFamily__PF_TIPC = 30,
	std__linux__socket__ProtocolFamily__PF_BLUETOOTH = 31,
	std__linux__socket__ProtocolFamily__PF_IUCV = 32,
	std__linux__socket__ProtocolFamily__PF_RXRPC = 33,
	std__linux__socket__ProtocolFamily__PF_ISDN = 34,
	std__linux__socket__ProtocolFamily__PF_PHONET = 35,
	std__linux__socket__ProtocolFamily__PF_IEEE802154 = 36,
	std__linux__socket__ProtocolFamily__PF_CAIF = 37,
	std__linux__socket__ProtocolFamily__PF_ALG = 38,
	std__linux__socket__ProtocolFamily__PF_NFC = 39,
	std__linux__socket__ProtocolFamily__PF_VSOCK = 40,
	std__linux__socket__ProtocolFamily__PF_KCM = 41,
	std__linux__socket__ProtocolFamily__PF_QIPCRTR = 42,
	std__linux__socket__ProtocolFamily__PF_SMC = 43,
	std__linux__socket__ProtocolFamily__PF_XDP = 44,
	std__linux__socket__ProtocolFamily__PF_MCTP = 45,
	std__linux__socket__ProtocolFamily__PF_MAX = 46,
};

enum std__linux__socket__SocketType
{
	std__linux__socket__SocketType__SOCK_STREAM = 1,
	std__linux__socket__SocketType__SOCK_DGRAM = 2,
	std__linux__socket__SocketType__SOCK_RAW = 3,
	std__linux__socket__SocketType__SOCK_RDM = 4,
	std__linux__socket__SocketType__SOCK_SEQPACKET = 5,
	std__linux__socket__SocketType__SOCK_DCCP = 6,
	std__linux__socket__SocketType__SOCK_PACKET = 10,
};

struct std__linux__socket__Sockaddr
{
	u16 sa_family;
	char sa_data[14];
};

enum std__linux__socket__AddrInfoFlags
{
	std__linux__socket__AddrInfoFlags__AI_PASSIVE = 1,
	std__linux__socket__AddrInfoFlags__AI_CANONNAME = 2,
	std__linux__socket__AddrInfoFlags__AI_NUMERICHOST = 4,
	std__linux__socket__AddrInfoFlags__AI_V4MAPPED = 8,
	std__linux__socket__AddrInfoFlags__AI_ALL = 16,
	std__linux__socket__AddrInfoFlags__AI_ADDRCONFIG = 32,
	std__linux__socket__AddrInfoFlags__AI_IDN = 64,
	std__linux__socket__AddrInfoFlags__AI_CANONIDN = 128,
	std__linux__socket__AddrInfoFlags__AI_IDN_ALLOW_UNASSIGNED = 256,
	std__linux__socket__AddrInfoFlags__AI_IDN_USE_STD3_ASCII_RULES = 512,
	std__linux__socket__AddrInfoFlags__AI_NUMERICSERV = 1024,
};

struct std__linux__socket__Addrinfo
{
	i32 ai_flags;
	i32 ai_family;
	i32 ai_socktype;
	i32 ai_protocol;
	i32 ai_addrlen;
	struct std__linux__socket__Sockaddr *ai_addr;
	char *ai_canonname;
	struct std__linux__socket__Addrinfo *ai_next;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__socket__Addrinfo  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__Addrinfo__zeroed();



enum std__linux__socket__NameInfoFlags
{
	std__linux__socket__NameInfoFlags__NI_NUMERICHOST = 1,
	std__linux__socket__NameInfoFlags__NI_NUMERICSERV = 2,
	std__linux__socket__NameInfoFlags__NI_NOFQDN = 4,
	std__linux__socket__NameInfoFlags__NI_NAMEREQD = 8,
	std__linux__socket__NameInfoFlags__NI_DGRAM = 16,
	std__linux__socket__NameInfoFlags__NI_IDN = 32,
	std__linux__socket__NameInfoFlags__NI_IDN_ALLOW_UNASSIGNED = 64,
	std__linux__socket__NameInfoFlags__NI_IDN_USE_STD3_ASCII_RULES = 128,
};

enum std__linux__socket__AddrInfoError
{
	std__linux__socket__AddrInfoError__EAI_BADFLAGS = -1,
	std__linux__socket__AddrInfoError__EAI_NONAME = -2,
	std__linux__socket__AddrInfoError__EAI_AGAIN = -3,
	std__linux__socket__AddrInfoError__EAI_FAIL = -4,
	std__linux__socket__AddrInfoError__EAI_NODATA = -5,
	std__linux__socket__AddrInfoError__EAI_FAMILY = -6,
	std__linux__socket__AddrInfoError__EAI_SOCKTYPE = -7,
	std__linux__socket__AddrInfoError__EAI_SERVICE = -8,
	std__linux__socket__AddrInfoError__EAI_ADDRFAMILY = -9,
	std__linux__socket__AddrInfoError__EAI_MEMORY = -10,
	std__linux__socket__AddrInfoError__EAI_SYSTEM = -11,
	std__linux__socket__AddrInfoError__EAI_OVERFLOW = -12,
	std__linux__socket__AddrInfoError__EAI_INPROGRESS = -100,
	std__linux__socket__AddrInfoError__EAI_CANCELED = -101,
	std__linux__socket__AddrInfoError__EAI_NOTCANCELED = -102,
	std__linux__socket__AddrInfoError__EAI_ALLDONE = -103,
	std__linux__socket__AddrInfoError__EAI_INTR = -104,
	std__linux__socket__AddrInfoError__EAI_IDN_ENCODE = -105,
};

enum std__linux__socket__IPProtocol
{
	std__linux__socket__IPProtocol__IPPROTO_IP = 0,
	std__linux__socket__IPProtocol__IPPROTO_ICMP = 1,
	std__linux__socket__IPProtocol__IPPROTO_IGMP = 2,
	std__linux__socket__IPProtocol__IPPROTO_IPIP = 4,
	std__linux__socket__IPProtocol__IPPROTO_TCP = 6,
	std__linux__socket__IPProtocol__IPPROTO_EGP = 8,
	std__linux__socket__IPProtocol__IPPROTO_PUP = 12,
	std__linux__socket__IPProtocol__IPPROTO_UDP = 17,
	std__linux__socket__IPProtocol__IPPROTO_IDP = 22,
	std__linux__socket__IPProtocol__IPPROTO_TP = 29,
	std__linux__socket__IPProtocol__IPPROTO_DCCP = 33,
	std__linux__socket__IPProtocol__IPPROTO_IPV6 = 41,
	std__linux__socket__IPProtocol__IPPROTO_RSVP = 46,
	std__linux__socket__IPProtocol__IPPROTO_GRE = 47,
	std__linux__socket__IPProtocol__IPPROTO_ESP = 50,
	std__linux__socket__IPProtocol__IPPROTO_AH = 51,
	std__linux__socket__IPProtocol__IPPROTO_MTP = 92,
	std__linux__socket__IPProtocol__IPPROTO_BEETPH = 94,
	std__linux__socket__IPProtocol__IPPROTO_ENCAP = 98,
	std__linux__socket__IPProtocol__IPPROTO_PIM = 103,
	std__linux__socket__IPProtocol__IPPROTO_COMP = 108,
	std__linux__socket__IPProtocol__IPPROTO_L2TP = 115,
	std__linux__socket__IPProtocol__IPPROTO_SCTP = 132,
	std__linux__socket__IPProtocol__IPPROTO_UDPLITE = 136,
	std__linux__socket__IPProtocol__IPPROTO_MPLS = 137,
	std__linux__socket__IPProtocol__IPPROTO_ETHERNET = 143,
	std__linux__socket__IPProtocol__IPPROTO_RAW = 255,
	std__linux__socket__IPProtocol__IPPROTO_MPTCP = 262,
};

struct std__linux__socket__InAddr
{
	u32 s_addr;
};

struct std__linux__socket__SockaddrIn
{
	u16 sin_family;
	u16 sin_port;
	struct std__linux__socket__InAddr sin_addr;
	u8 sin_zero[8];
};

enum std__linux__socket__InAddrConstant
{
	std__linux__socket__InAddrConstant__INADDR_ANY = 0,
	std__linux__socket__InAddrConstant__INADDR_BROADCAST = 4294967295,
	std__linux__socket__InAddrConstant__INADDR_NONE = 4294967295,
	std__linux__socket__InAddrConstant__INADDR_DUMMY = 3221225480,
	std__linux__socket__InAddrConstant__INADDR_LOOPBACK = 2130706433,
};

enum std__linux__socket__SocketLevel
{
	std__linux__socket__SocketLevel__SOL_SOCKET = 1,
	std__linux__socket__SocketLevel__SOL_IP = 0,
	std__linux__socket__SocketLevel__SOL_ICMP = 1,
	std__linux__socket__SocketLevel__SOL_TCP = 6,
	std__linux__socket__SocketLevel__SOL_UDP = 17,
	std__linux__socket__SocketLevel__SOL_IPV6 = 41,
	std__linux__socket__SocketLevel__SOL_RAW = 255,
};

enum std__linux__socket__SocketOption
{
	std__linux__socket__SocketOption__SO_DEBUG = 1,
	std__linux__socket__SocketOption__SO_REUSEADDR = 2,
	std__linux__socket__SocketOption__SO_KEEPALIVE = 9,
	std__linux__socket__SocketOption__SO_DONTROUTE = 5,
	std__linux__socket__SocketOption__SO_BROADCAST = 6,
	std__linux__socket__SocketOption__SO_OOBINLINE = 10,
	std__linux__socket__SocketOption__SO_REUSEPORT = 15,
	std__linux__socket__SocketOption__SO_SNDBUF = 7,
	std__linux__socket__SocketOption__SO_RCVBUF = 8,
	std__linux__socket__SocketOption__SO_SNDBUFFORCE = 32,
	std__linux__socket__SocketOption__SO_RCVBUFFORCE = 33,
	std__linux__socket__SocketOption__SO_SNDTIMEO = 21,
	std__linux__socket__SocketOption__SO_RCVTIMEO = 20,
	std__linux__socket__SocketOption__SO_LINGER = 13,
	std__linux__socket__SocketOption__SO_PRIORITY = 12,
	std__linux__socket__SocketOption__SO_RCVLOWAT = 18,
	std__linux__socket__SocketOption__SO_SNDLOWAT = 19,
	std__linux__socket__SocketOption__SO_PASSCRED = 16,
	std__linux__socket__SocketOption__SO_PEERCRED = 17,
	std__linux__socket__SocketOption__SO_TYPE = 3,
	std__linux__socket__SocketOption__SO_ERROR = 4,
	std__linux__socket__SocketOption__SO_ACCEPTCONN = 30,
	std__linux__socket__SocketOption__SO_PROTOCOL = 38,
	std__linux__socket__SocketOption__SO_DOMAIN = 39,
	std__linux__socket__SocketOption__SO_NO_CHECK = 11,
	std__linux__socket__SocketOption__SO_BINDTODEVICE = 25,
	std__linux__socket__SocketOption__SO_ATTACH_FILTER = 26,
	std__linux__socket__SocketOption__SO_DETACH_FILTER = 27,
	std__linux__socket__SocketOption__SO_PEERNAME = 28,
	std__linux__socket__SocketOption__SO_TIMESTAMP = 29,
	std__linux__socket__SocketOption__SO_MARK = 36,
	std__linux__socket__SocketOption__SO_RXQ_OVFL = 40,
	std__linux__socket__SocketOption__SO_WIFI_STATUS = 41,
	std__linux__socket__SocketOption__SO_PEEK_OFF = 42,
	std__linux__socket__SocketOption__SO_NOFCS = 43,
	std__linux__socket__SocketOption__SO_LOCK_FILTER = 44,
	std__linux__socket__SocketOption__SO_SELECT_ERR_QUEUE = 45,
	std__linux__socket__SocketOption__SO_BUSY_POLL = 46,
	std__linux__socket__SocketOption__SO_MAX_PACING_RATE = 47,
	std__linux__socket__SocketOption__SO_BPF_EXTENSIONS = 48,
	std__linux__socket__SocketOption__SO_INCOMING_CPU = 49,
};

enum std__linux__socket__FcntlCommand
{
	std__linux__socket__FcntlCommand__F_DUPFD = 0,
	std__linux__socket__FcntlCommand__F_GETFD = 1,
	std__linux__socket__FcntlCommand__F_SETFD = 2,
	std__linux__socket__FcntlCommand__F_GETFL = 3,
	std__linux__socket__FcntlCommand__F_SETFL = 4,
	std__linux__socket__FcntlCommand__F_GETLK = 5,
	std__linux__socket__FcntlCommand__F_SETLK = 6,
	std__linux__socket__FcntlCommand__F_SETLKW = 7,
	std__linux__socket__FcntlCommand__F_SETOWN = 8,
	std__linux__socket__FcntlCommand__F_GETOWN = 9,
	std__linux__socket__FcntlCommand__F_DUPFD_CLOEXEC = 1030,
};

enum std__linux__socket__FdFlags
{
	std__linux__socket__FdFlags__FD_CLOEXEC = 1,
};

enum std__linux__socket__FileFlags
{
	std__linux__socket__FileFlags__O_RDONLY = 0,
	std__linux__socket__FileFlags__O_WRONLY = 1,
	std__linux__socket__FileFlags__O_RDWR = 2,
	std__linux__socket__FileFlags__O_ACCMODE = 3,
	std__linux__socket__FileFlags__O_APPEND = 1024,
	std__linux__socket__FileFlags__O_NONBLOCK = 2048,
	std__linux__socket__FileFlags__O_CLOEXEC = 524288,
};

enum std__linux__socket__SocketFlags
{
	std__linux__socket__SocketFlags__SOCK_NONBLOCK = 2048,
	std__linux__socket__SocketFlags__SOCK_CLOEXEC = 524288,
};

enum std__linux__socket__MessageFlags
{
	std__linux__socket__MessageFlags__MSG_NOSIGNAL = 16384,
};
i32  socket(i32 domain,i32 socketType,i32 protocol);

i32  bind(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

i32  connect(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

i32  listen(i32 fd,i32 backlog);

i32  accept(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

i32  accept4(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen,i32 flags);

i64  recv(i32 fd,void *buf,u64 buflen,i32 flags);

i64  send(i32 fd,void *buf,u64 buflen,i32 flags);

i64  recvfrom(i32 fd,void *buf,u64 buflen,i32 flags,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

i64  sendto(i32 fd,void *buf,u64 buflen,i32 flags,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

i32  shutdown(i32 fd,i32 how);

i32  close(i32 fd);

i32  getsockopt(i32 fd,i32 level,i32 optname,void *optval,i32 *optlen);

i32  setsockopt(i32 fd,i32 level,i32 optname,void *optval,i32 optlen);

i32  getsockname(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

i32  getpeername(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

i32  getaddrinfo(i8 *host,i8 *service,struct std__linux__socket__Addrinfo *hints,struct std__linux__socket__Addrinfo **result);

void  freeaddrinfo(struct std__linux__socket__Addrinfo *result);

i32  getnameinfo(struct std__linux__socket__Sockaddr *addr,i32 addrlen,i8 *host,i32 hostlen,i8 *service,i32 servicelen,i32 flags);

u16  htons(u16 number);

u32  htonl(u32 number);

u16  ntohs(u16 number);

u32  ntohl(u32 number);

i32  puts(char *message);

char * strerror(i32 errnum);

i32  fcntl(i32 fd,i32 cmd,i32 arg);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_socket(i32 domain,i32 socketType,i32 protocol);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_bind(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_connect(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_listen(i32 fd,i32 backlog);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_accept(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_accept4(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_recv(i32 fd,void *buf,u64 buflen,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_send(i32 fd,void *buf,u64 buflen,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_recvfrom(i32 fd,void *buf,u64 buflen,i32 flags,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_sendto(i32 fd,void *buf,u64 buflen,i32 flags,struct std__linux__socket__Sockaddr *addr,i32 addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_shutdown(i32 fd,i32 how);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_close(i32 fd);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_getsockopt(i32 fd,i32 level,i32 optname,void *optval,i32 *optlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_setsockopt(i32 fd,i32 level,i32 optname,void *optval,i32 optlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_getsockname(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_getpeername(i32 fd,struct std__linux__socket__Sockaddr *addr,i32 *addrlen);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_getaddrinfo(i8 *host,i8 *service,struct std__linux__socket__Addrinfo *hints,struct std__linux__socket__Addrinfo **res);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_freeaddrinfo(struct std__linux__socket__Addrinfo *res);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_getnameinfo(struct std__linux__socket__Sockaddr *addr,i32 addrlen,i8 *host,i32 hostlen,i8 *service,i32 servicelen,i32 flags);

ACHIOR_LABS_DEFAULTCALL_PRE u16  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_htons(u16 number);

ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_htonl(u32 number);

ACHIOR_LABS_DEFAULTCALL_PRE u16  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_ntohs(u16 number);

ACHIOR_LABS_DEFAULTCALL_PRE u32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_ntohl(u32 number);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_fcntl(i32 fd,i32 cmd,i32 arg);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__linux_set_non_blocking(i32 fd,bool enable);


#endif
