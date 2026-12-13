#ifndef STD__PROCESS_H
#define STD__PROCESS_H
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

extern char **environ;

struct std__process__ExitStatus
{
	i32 code;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ExitStatus  ACHIOR_LABS_DEFAULTCALL_MID std__process__ExitStatus__new(i32 code_30);



ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__ExitStatus__get_code(struct std__process__ExitStatus *self_31);



struct std__process__Process
{
	i32 processID;
	bool isRunning;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Process  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__ExitStatus__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__wait(struct std__process__Process *self_33);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__bool__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__kill(struct std__process__Process *self_34);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__set_process_id(struct std__process__Process *self_35,i32 processID_36);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__process__Process__set_is_running(struct std__process__Process *self_37,bool isRunning_38);


ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__Process__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__spawn(char *programName,struct core__ops__Vec__str argv,struct core__ops__Vec__str envp);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__get_environ_length();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__get_current_environ();


struct std__process__ProcessDescriptor
{
	i32 processID;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessDescriptor  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessDescriptor__new(i32 processID_40);



ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessDescriptor__get_process_id(struct std__process__ProcessDescriptor *self_41);


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__bool__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__terminate_process(struct std__process__ProcessDescriptor descriptor);

extern const u32 std__process__INFINITE;
i32  puts(char *message);

void * memset(void *dst,i32 value,u64 size);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__process__needs_quoting(char *s);


enum std__process__StreamMode
{
	std__process__StreamMode__Inherit,
	std__process__StreamMode__Pipe,
	std__process__StreamMode__None,
};

struct std__process__ProcessBuilder
{
	struct core__ops__String programName;
	struct core__ops__Vec__str arguments;
	struct core__ops__String workingDirectory;
	enum std__process__StreamMode stdinMode;
	enum std__process__StreamMode stdoutMode;
	enum std__process__StreamMode stderrMode;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_program_name(struct std__process__ProcessBuilder *self_43,struct core__ops__String programName_44);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__add_argument(struct std__process__ProcessBuilder *self_45,char *argument_46);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_working_directory(struct std__process__ProcessBuilder *self_47,struct core__ops__String workingDirectory_48);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stdin_mode(struct std__process__ProcessBuilder *self_49,enum std__process__StreamMode mode_50);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stdout_mode(struct std__process__ProcessBuilder *self_51,enum std__process__StreamMode mode_52);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__ProcessBuilder * ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__set_stderr_mode(struct std__process__ProcessBuilder *self_53,enum std__process__StreamMode mode_54);



ACHIOR_LABS_DEFAULTCALL_PRE struct std__process__Result__Process__str  ACHIOR_LABS_DEFAULTCALL_MID std__process__ProcessBuilder__spawn(struct std__process__ProcessBuilder *self_55);


struct core__ops__Result__bool__str  std__process__cmd(char *programName,char *workingDirectory,u32 count,...);



enum std__process__Result__ExitStatus__strTag
{
	STD__PROCESS__RESULT__EXITSTATUS__STR_TAG_OK,
	STD__PROCESS__RESULT__EXITSTATUS__STR_TAG_ERR,
};

struct std__process__Result__ExitStatus__str
{
	enum std__process__Result__ExitStatus__strTag tag;

	union
	{

		struct
		{
			struct std__process__ExitStatus  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};


enum std__process__Result__Process__strTag
{
	STD__PROCESS__RESULT__PROCESS__STR_TAG_OK,
	STD__PROCESS__RESULT__PROCESS__STR_TAG_ERR,
};

struct std__process__Result__Process__str
{
	enum std__process__Result__Process__strTag tag;

	union
	{

		struct
		{
			struct std__process__Process  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};

#endif
