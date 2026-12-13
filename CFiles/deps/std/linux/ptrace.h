#ifndef STD__LINUX_PTRACE_H
#define STD__LINUX_PTRACE_H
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
#include <deps/std/channel.h>


enum std__linux__ptrace__PtraceRequest
{
	std__linux__ptrace__PtraceRequest__TraceMe = 0,
	std__linux__ptrace__PtraceRequest__PeekText = 1,
	std__linux__ptrace__PtraceRequest__PeekData = 2,
	std__linux__ptrace__PtraceRequest__PeekUser = 3,
	std__linux__ptrace__PtraceRequest__PokeText = 4,
	std__linux__ptrace__PtraceRequest__PokeData = 5,
	std__linux__ptrace__PtraceRequest__PokeUser = 6,
	std__linux__ptrace__PtraceRequest__Continue = 7,
	std__linux__ptrace__PtraceRequest__Kill = 8,
	std__linux__ptrace__PtraceRequest__SingleStep = 9,
	std__linux__ptrace__PtraceRequest__GetRegisters = 12,
	std__linux__ptrace__PtraceRequest__SetRegisters = 13,
	std__linux__ptrace__PtraceRequest__GetFloatingPointRegisters = 14,
	std__linux__ptrace__PtraceRequest__SetFloatingPointRegisters = 15,
	std__linux__ptrace__PtraceRequest__Attach = 16,
	std__linux__ptrace__PtraceRequest__Detach = 17,
	std__linux__ptrace__PtraceRequest__GetWfRegs = 18,
	std__linux__ptrace__PtraceRequest__SetWfRegs = 19,
	std__linux__ptrace__PtraceRequest__Syscall = 24,
	std__linux__ptrace__PtraceRequest__SetOptions = 16896,
	std__linux__ptrace__PtraceRequest__GetEventMsg = 16897,
	std__linux__ptrace__PtraceRequest__GetSigInfo = 16898,
	std__linux__ptrace__PtraceRequest__SetSigInfo = 16899,
	std__linux__ptrace__PtraceRequest__GetRegSet = 16900,
	std__linux__ptrace__PtraceRequest__SetRegSet = 16901,
	std__linux__ptrace__PtraceRequest__Seize = 16902,
	std__linux__ptrace__PtraceRequest__Interrupt = 16903,
	std__linux__ptrace__PtraceRequest__Listen = 16904,
	std__linux__ptrace__PtraceRequest__PeeksigInfo = 16905,
};

struct std__linux__ptrace__UserRegs
{
	u64 r15;
	u64 r14;
	u64 r13;
	u64 r12;
	u64 rbp;
	u64 rbx;
	u64 r11;
	u64 r10;
	u64 r9;
	u64 r8;
	u64 rax;
	u64 rcx;
	u64 rdx;
	u64 rsi;
	u64 rdi;
	u64 orig_rax;
	u64 rip;
	u64 cs;
	u64 eflags;
	u64 rsp;
	u64 ss;
	u64 fs_base;
	u64 gs_base;
	u64 ds;
	u64 es;
	u64 fs;
	u64 gs;
};

ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r15(struct std__linux__ptrace__UserRegs *self_79);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r15(struct std__linux__ptrace__UserRegs *self_80,u64 value_81);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r14(struct std__linux__ptrace__UserRegs *self_82);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r14(struct std__linux__ptrace__UserRegs *self_83,u64 value_84);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r13(struct std__linux__ptrace__UserRegs *self_85);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r13(struct std__linux__ptrace__UserRegs *self_86,u64 value_87);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r12(struct std__linux__ptrace__UserRegs *self_88);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r12(struct std__linux__ptrace__UserRegs *self_89,u64 value_90);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rbp(struct std__linux__ptrace__UserRegs *self_91);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rbp(struct std__linux__ptrace__UserRegs *self_92,u64 value_93);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rbx(struct std__linux__ptrace__UserRegs *self_94);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rbx(struct std__linux__ptrace__UserRegs *self_95,u64 value_96);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r11(struct std__linux__ptrace__UserRegs *self_97);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r11(struct std__linux__ptrace__UserRegs *self_98,u64 value_99);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r10(struct std__linux__ptrace__UserRegs *self_100);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r10(struct std__linux__ptrace__UserRegs *self_101,u64 value_102);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r9(struct std__linux__ptrace__UserRegs *self_103);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r9(struct std__linux__ptrace__UserRegs *self_104,u64 value_105);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_r8(struct std__linux__ptrace__UserRegs *self_106);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_r8(struct std__linux__ptrace__UserRegs *self_107,u64 value_108);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rax(struct std__linux__ptrace__UserRegs *self_109);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rax(struct std__linux__ptrace__UserRegs *self_110,u64 value_111);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rcx(struct std__linux__ptrace__UserRegs *self_112);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rcx(struct std__linux__ptrace__UserRegs *self_113,u64 value_114);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rdx(struct std__linux__ptrace__UserRegs *self_115);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rdx(struct std__linux__ptrace__UserRegs *self_116,u64 value_117);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rsi(struct std__linux__ptrace__UserRegs *self_118);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rsi(struct std__linux__ptrace__UserRegs *self_119,u64 value_120);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rdi(struct std__linux__ptrace__UserRegs *self_121);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rdi(struct std__linux__ptrace__UserRegs *self_122,u64 value_123);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_orig_rax(struct std__linux__ptrace__UserRegs *self_124);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_orig_rax(struct std__linux__ptrace__UserRegs *self_125,u64 value_126);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rip(struct std__linux__ptrace__UserRegs *self_127);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rip(struct std__linux__ptrace__UserRegs *self_128,u64 value_129);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_cs(struct std__linux__ptrace__UserRegs *self_130);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_cs(struct std__linux__ptrace__UserRegs *self_131,u64 value_132);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_eflags(struct std__linux__ptrace__UserRegs *self_133);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_eflags(struct std__linux__ptrace__UserRegs *self_134,u64 value_135);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_rsp(struct std__linux__ptrace__UserRegs *self_136);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_rsp(struct std__linux__ptrace__UserRegs *self_137,u64 value_138);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_ss(struct std__linux__ptrace__UserRegs *self_139);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_ss(struct std__linux__ptrace__UserRegs *self_140,u64 value_141);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_fs_base(struct std__linux__ptrace__UserRegs *self_142);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_fs_base(struct std__linux__ptrace__UserRegs *self_143,u64 value_144);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_gs_base(struct std__linux__ptrace__UserRegs *self_145);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_gs_base(struct std__linux__ptrace__UserRegs *self_146,u64 value_147);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_ds(struct std__linux__ptrace__UserRegs *self_148);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_ds(struct std__linux__ptrace__UserRegs *self_149,u64 value_150);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_es(struct std__linux__ptrace__UserRegs *self_151);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_es(struct std__linux__ptrace__UserRegs *self_152,u64 value_153);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_fs(struct std__linux__ptrace__UserRegs *self_154);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_fs(struct std__linux__ptrace__UserRegs *self_155,u64 value_156);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__get_gs(struct std__linux__ptrace__UserRegs *self_157);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__UserRegs__set_gs(struct std__linux__ptrace__UserRegs *self_158,u64 value_159);



struct std__linux__ptrace__UserFPRegs
{
	u16 cwd;
	u16 swd;
	u16 ftw;
	u16 fop;
	u64 rip;
	u64 rdp;
	u32 mxcsr;
	u32 mxcr_mask;
	u32 st_space[32];
	u32 xmm_space[64];
	u32 padding[24];
};
i64  ptrace(enum std__linux__ptrace__PtraceRequest operation,i32 processID,void *address,void *data);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__linux_ptrace(enum std__linux__ptrace__PtraceRequest operation,i32 processID,void *address,void *data);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_me();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_attach(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_detach(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_continue(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__resume_process(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct std__linux__ptrace__Result__UserRegs__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_get_registers(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_set_registers(i32 processID,struct std__linux__ptrace__UserRegs registers);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__u64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__ptrace_peek_data(i32 processID,u64 address);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__spawn_program(char *name);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__wait_for_process(i32 processID,i32 *status,i32 options);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__wait_for_signal(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__attach_program(char *programName,struct std__channel__Channel *parent,struct std__channel__Channel *child);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i64__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__attach_process(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__terminate_process(i32 processID,i32 signal);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__stop_process(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__continue_process(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Result__i32__str  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__kill_process(i32 processID);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__process_exited_normally(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__get_process_exit_code(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__process_was_killed(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__get_termination_signal(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__process_is_stopped(i32 status);

ACHIOR_LABS_DEFAULTCALL_PRE i32  ACHIOR_LABS_DEFAULTCALL_MID std__linux__ptrace__get_stop_signal(i32 status);



enum std__linux__ptrace__Result__UserRegs__strTag
{
	STD__LINUX__PTRACE__RESULT__USERREGS__STR_TAG_OK,
	STD__LINUX__PTRACE__RESULT__USERREGS__STR_TAG_ERR,
};

struct std__linux__ptrace__Result__UserRegs__str
{
	enum std__linux__ptrace__Result__UserRegs__strTag tag;

	union
	{

		struct
		{
			struct std__linux__ptrace__UserRegs  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};

#endif
