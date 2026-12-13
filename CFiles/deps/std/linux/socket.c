#include <AchiorLabs/C4/Types.h>
#include "deps/std/linux/socket.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__socket__Addrinfo  ACHIOR_LABS_DEFAULTCALL_MID std__linux__socket__Addrinfo__zeroed();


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

