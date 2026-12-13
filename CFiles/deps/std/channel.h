#ifndef STD__CHANNEL_H
#define STD__CHANNEL_H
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


struct std__channel__Channel
{
	i32 readDescriptor;
	i32 writeDescriptor;
};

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




enum std__channel__Option__ChannelTag
{
	STD__CHANNEL__OPTION__CHANNEL_TAG_SOME,
	STD__CHANNEL__OPTION__CHANNEL_TAG_NONE,
};

struct std__channel__Option__Channel
{
	enum std__channel__Option__ChannelTag tag;

	union
	{

		struct
		{
			struct std__channel__Channel  field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

#endif
