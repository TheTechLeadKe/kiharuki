#include <AchiorLabs/C4/Types.h>
#include "deps/std/process.h"

#ifndef ACHIOR_LABS_WEAK
#if defined(__GNUC__) || defined(__clang__)
#define ACHIOR_LABS_WEAK __attribute__((weak))
#else
#define ACHIOR_LABS_WEAK
#endif
#endif


ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ExitStatus  ACHIOR_LABS_DEFAULTCALL_MID std__process__ExitStatus__new(i32 code_30);



ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__ExitStatus__get_code(struct std__process__ExitStatus *self_31);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Process  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__ExitStatus__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__wait(struct std__process__Process *self_33);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__bool__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__kill(struct std__process__Process *self_34);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__set_process_id(struct std__process__Process *self_35,i32 processID_36);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__set_is_running(struct std__process__Process *self_37,bool isRunning_38);


ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__Process__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__spawn(char *programName,struct core__ops__Vec__str argv,struct core__ops__Vec__str envp);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__get_environ_length();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__get_current_environ();


ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessDescriptor  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessDescriptor__new(i32 processID_40);



ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessDescriptor__get_process_id(struct std__process__ProcessDescriptor *self_41);


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__bool__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__terminate_process(struct std__process__ProcessDescriptor descriptor);

i32  puts(char *message);

void * memset(void *dst,i32 value,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__process__needs_quoting(char *s);


ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_program_name(struct std__process__ProcessBuilder *self_43,struct core__ops__String programName_44);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__add_argument(struct std__process__ProcessBuilder *self_45,char *argument_46);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_working_directory(struct std__process__ProcessBuilder *self_47,struct core__ops__String workingDirectory_48);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stdin_mode(struct std__process__ProcessBuilder *self_49,enum std__process__StreamMode mode_50);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stdout_mode(struct std__process__ProcessBuilder *self_51,enum std__process__StreamMode mode_52);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stderr_mode(struct std__process__ProcessBuilder *self_53,enum std__process__StreamMode mode_54);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__Process__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__spawn(struct std__process__ProcessBuilder *self_55);


struct core__ops__Result__bool__str  std__process__cmd(char *programName,char *workingDirectory,u32 count,...);

