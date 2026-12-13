#include <AchiorLabs/C4/Types.h>
#include "deps/std/channel.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE struct std__channel__Option__Channel  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__new(bool closeOnExec_66);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__Vec__char  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__read(struct std__channel__Channel *self_67);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__write(struct std__channel__Channel *self_68,struct core__ops__Slice__u8 buffer_69);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__close_read(struct std__channel__Channel *self_70);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__close_write(struct std__channel__Channel *self_71);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__close_all(struct std__channel__Channel *self_72);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__duplicate_pipe(struct std__channel__Channel *self_73,i32 pipe1_74,i32 pipe2_75);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__duplicate_stdin(struct std__channel__Channel *self_76);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__duplicate_stdout(struct std__channel__Channel *self_77);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__channel__Channel__duplicate_stderr(struct std__channel__Channel *self_78);


