#ifndef CORE_OPS_H
#define CORE_OPS_H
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




enum core__ops__Ordering
{
	core__ops__Ordering__Less,
	core__ops__Ordering__Equal,
	core__ops__Ordering__Greater,
};

enum core__ops__PartialOrdering
{
	core__ops__PartialOrdering__Less,
	core__ops__PartialOrdering__Equal,
	core__ops__PartialOrdering__Greater,
	core__ops__PartialOrdering__Unordered,
};
isize  write(i32 descriptor,void *bytes,usize count);

i32  snprintf(char *buffer,usize size,char *format,...);

i32  fflush(void *stream);


struct core__ops__Formatter
{
	i32 descriptor;
	u8 *buffer;
	usize capacity;
	usize length;
	u64 itemStarted;
	u32 depth;
	void *sink;
	bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *emit)(void *,u8 *,usize );
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__init(struct core__ops__Formatter *self_170,i32 descriptor_171,u8 *buffer_172,usize capacity_173);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__init_sink(struct core__ops__Formatter *self_174,void *sink_175,bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *emit_176)(void *,u8 *,usize ));



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_stdout();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_stderr();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_buffer(u8 *buffer_182,usize capacity_183);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_sink(void *sink_186,bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *emit_187)(void *,u8 *,usize ));



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__get_length(struct core__ops__Formatter *self_189);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_bytes(struct core__ops__Formatter *self_190,u8 *bytes_191,usize count_192);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_str(struct core__ops__Formatter *self_198,char *text_199);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_char(struct core__ops__Formatter *self_201,char value_202);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_digits_cased(struct core__ops__Formatter *self_204,u64 value_205,u64 base_206,u32 upper_207);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_digits(struct core__ops__Formatter *self_215,u64 value_216,u64 base_217);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_i64(struct core__ops__Formatter *self_218,i64 value_219);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_u64(struct core__ops__Formatter *self_221,u64 value_222);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_f64(struct core__ops__Formatter *self_223,f64 value_224);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_bool(struct core__ops__Formatter *self_227,bool value_228);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_pointer(struct core__ops__Formatter *self_229,void *value_230);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_quoted(struct core__ops__Formatter *self_231,char *text_232);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__open_level(struct core__ops__Formatter *self_235);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__close_level(struct core__ops__Formatter *self_237);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__next_item(struct core__ops__Formatter *self_240);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_struct(struct core__ops__Formatter *self_243,char *name_244);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__field(struct core__ops__Formatter *self_245,char *name_246);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_struct(struct core__ops__Formatter *self_247);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_tuple(struct core__ops__Formatter *self_248,char *name_249);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__tuple_item(struct core__ops__Formatter *self_250);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_tuple(struct core__ops__Formatter *self_251);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_list(struct core__ops__Formatter *self_252);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__list_item(struct core__ops__Formatter *self_253);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_list(struct core__ops__Formatter *self_254);



struct core__ops__Hasher
{
	u64 state;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__init(struct core__ops__Hasher *self_255);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Hasher  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__new_unsafe();



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__write(struct core__ops__Hasher *self_258,u8 *bytes_259,usize count_260);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__write_u64(struct core__ops__Hasher *self_263,u64 value_264);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__finish(struct core__ops__Hasher *self_268);


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__console_formatter();

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__console_error_formatter();


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Ordering__core__ops__Debug__debug(enum core__ops__Ordering *self_269,struct core__ops__Formatter *f_270);


extern void *core__ops__Ordering__Debug__vtable[];

#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
void  exit(i32 code);


struct core__ops__PanicBuffer
{
	u8 data[256];
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__init(struct core__ops__PanicBuffer *self_276);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__PanicBuffer  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__new_unsafe();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__formatter(struct core__ops__PanicBuffer *self_279);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__message(struct core__ops__PanicBuffer *self_280);



struct core__ops__PanicInfo
{
	char *message;
	char *file;
	u64 line;
	u64 column;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__init(struct core__ops__PanicInfo *self_281,char *message_282,char *file_283,u64 line_284,u64 column_285);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__PanicInfo  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__new_unsafe(char *message_287,char *file_288,u64 line_289,u64 column_290);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_message(struct core__ops__PanicInfo *self_292);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_file(struct core__ops__PanicInfo *self_293);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_line(struct core__ops__PanicInfo *self_294);



ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_column(struct core__ops__PanicInfo *self_295);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__write_message(struct core__ops__PanicInfo *self_296,struct core__ops__Formatter *f_297);



#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__c4_default_panic_handler(struct core__ops__PanicInfo *info);


#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__c4_panic(struct core__ops__PanicInfo *info);


struct core__ops__Layout
{
	usize byte_size;
	usize byte_align;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__init(struct core__ops__Layout *self_299,usize size_300,usize align_301);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Layout  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__new(usize size_303,usize align_304);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__size(struct core__ops__Layout *self_306);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__align(struct core__ops__Layout *self_307);


void * malloc(u64 size);

void  free(void *pointer);


struct core__ops__SystemAllocator
{
	u8 reserved;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__SystemAllocator__core__ops__Allocator__alloc(struct core__ops__SystemAllocator *self_320,struct core__ops__Layout layout_321);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__SystemAllocator__core__ops__Allocator__free(struct core__ops__SystemAllocator *self_324,u8 *pointer_325,struct core__ops__Layout layout_326);


extern void *core__ops__SystemAllocator__Allocator__vtable[];
extern struct core__ops__SystemAllocator core__ops____c4_default_system;
extern c4_dyn core__ops____c4_ambient;

struct core__ops__Region
{
	u8 *base;
	usize cursor;
	usize capacity;
	c4_dyn backing;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Region  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__new_in(c4_dyn backing_328,usize capacity_329);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Region  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__new(usize capacity_335);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__deinit(struct core__ops__Region *self_336);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Allocator__alloc(struct core__ops__Region *self_339,struct core__ops__Layout layout_340);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Allocator__free(struct core__ops__Region *self_345,u8 *pointer_346,struct core__ops__Layout layout_347);


extern void *core__ops__Region__Allocator__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Drop__drop(struct core__ops__Region *self_348);


extern void *core__ops__Region__Drop__vtable[];

struct core__ops__Vec__u8
{
	u8 *data;
	usize count;
	usize capacity;
	c4_dyn allocator;
};

struct core__ops__String
{
	struct core__ops__Vec__u8 buffer;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__String  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__String  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__new_in(c4_dyn allocator_360);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__length(struct core__ops__String *self_362);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__is_empty(struct core__ops__String *self_363);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_byte(struct core__ops__String *self_364,u8 value_365);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u64(struct core__ops__String *self_366,u64 value_367);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i64(struct core__ops__String *self_375,i64 value_376);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i32(struct core__ops__String *self_379,i32 value_380);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u32(struct core__ops__String *self_381,u32 value_382);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i16(struct core__ops__String *self_383,i16 value_384);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u16(struct core__ops__String *self_385,u16 value_386);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i8(struct core__ops__String *self_387,i8 value_388);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_usize(struct core__ops__String *self_389,usize value_390);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_isize(struct core__ops__String *self_391,isize value_392);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_str(struct core__ops__String *self_393,char *other_394);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__byte_at(struct core__ops__String *self_400,usize index_401);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_slice(struct core__ops__String *self_404);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_ptr(struct core__ops__String *self_405);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_cstr(struct core__ops__String *self_406);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__clear(struct core__ops__String *self_408);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__deinit(struct core__ops__String *self_409);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Display__display(struct core__ops__String *self_410,struct core__ops__Formatter *f_411);


extern void *core__ops__String__Display__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Debug__debug(struct core__ops__String *self_412,struct core__ops__Formatter *f_413);


extern void *core__ops__String__Debug__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Drop__drop(struct core__ops__String *self_414);


extern void *core__ops__String__Drop__vtable[];


enum core__ops__Option__ptr_u8Tag
{
	CORE__OPS__OPTION__PTR_U8_TAG_SOME,
	CORE__OPS__OPTION__PTR_U8_TAG_NONE,
};

struct core__ops__Option__ptr_u8
{
	enum core__ops__Option__ptr_u8Tag tag;

	union
	{

		struct
		{
			u8 * field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__new_in(c4_dyn allocator_423);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__length(struct core__ops__Vec__u8 *self_425);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__capacity_of(struct core__ops__Vec__u8 *self_426);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__is_empty(struct core__ops__Vec__u8 *self_427);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__reserve(struct core__ops__Vec__u8 *self_428,usize needed_429);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__push(struct core__ops__Vec__u8 *self_442,u8 value_443);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__get(struct core__ops__Vec__u8 *self_446,usize index_447);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__pop(struct core__ops__Vec__u8 *self_449);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__as_slice(struct core__ops__Vec__u8 *self_451);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__as_ptr(struct core__ops__Vec__u8 *self_452);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__clear(struct core__ops__Vec__u8 *self_453);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__deinit(struct core__ops__Vec__u8 *self_454);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Index__usize__index(struct core__ops__Vec__u8 *self_458,usize position_459);


extern void *core__ops__Vec__u8__Index__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Debug__debug(struct core__ops__Vec__u8 *self_460,struct core__ops__Formatter *f_461);


extern void *core__ops__Vec__u8__Debug__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__IntoIterator__into_iter(struct core__ops__Vec__u8 *self_464);


extern void *core__ops__Vec__u8__IntoIterator__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Drop__drop(struct core__ops__Vec__u8 *self_466);


extern void *core__ops__Vec__u8__Drop__vtable[];


enum core__ops__Option__u8Tag
{
	CORE__OPS__OPTION__U8_TAG_SOME,
	CORE__OPS__OPTION__U8_TAG_NONE,
};

struct core__ops__Option__u8
{
	enum core__ops__Option__u8Tag tag;

	union
	{

		struct
		{
			u8  field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

struct core__ops__Slice__u8
{
	u8 *pointer;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__init(struct core__ops__Slice__u8 *self_467,u8 *pointer_468,usize count_469);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__from_raw(u8 *pointer_471,usize count_472);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__as_ptr(struct core__ops__Slice__u8 *self_474);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__len(struct core__ops__Slice__u8 *self_475);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__length(struct core__ops__Slice__u8 *self_476);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__size(struct core__ops__Slice__u8 *self_477);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__is_empty(struct core__ops__Slice__u8 *self_478);



ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__core__ops__Index__usize__index(struct core__ops__Slice__u8 *self_479,usize position_480);


extern void *core__ops__Slice__u8__Index__vtable[];


enum core__ops__Result__i32__strTag
{
	CORE__OPS__RESULT__I32__STR_TAG_OK,
	CORE__OPS__RESULT__I32__STR_TAG_ERR,
};

struct core__ops__Result__i32__str
{
	enum core__ops__Result__i32__strTag tag;

	union
	{

		struct
		{
			i32  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};


enum core__ops__Result__ptr_void__strTag
{
	CORE__OPS__RESULT__PTR_VOID__STR_TAG_OK,
	CORE__OPS__RESULT__PTR_VOID__STR_TAG_ERR,
};

struct core__ops__Result__ptr_void__str
{
	enum core__ops__Result__ptr_void__strTag tag;

	union
	{

		struct
		{
			void * field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};


enum core__ops__Result__bool__strTag
{
	CORE__OPS__RESULT__BOOL__STR_TAG_OK,
	CORE__OPS__RESULT__BOOL__STR_TAG_ERR,
};

struct core__ops__Result__bool__str
{
	enum core__ops__Result__bool__strTag tag;

	union
	{

		struct
		{
			bool  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};

struct core__ops__Vec__str
{
	char **data;
	usize count;
	usize capacity;
	c4_dyn allocator;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__new_in(c4_dyn allocator_484);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__length(struct core__ops__Vec__str *self_486);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__capacity_of(struct core__ops__Vec__str *self_487);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__is_empty(struct core__ops__Vec__str *self_488);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__reserve(struct core__ops__Vec__str *self_489,usize needed_490);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__push(struct core__ops__Vec__str *self_503,char *value_504);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__get(struct core__ops__Vec__str *self_507,usize index_508);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__pop(struct core__ops__Vec__str *self_510);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__as_slice(struct core__ops__Vec__str *self_512);



ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__as_ptr(struct core__ops__Vec__str *self_513);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__clear(struct core__ops__Vec__str *self_514);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__deinit(struct core__ops__Vec__str *self_515);



ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Index__usize__index(struct core__ops__Vec__str *self_519,usize position_520);


extern void *core__ops__Vec__str__Index__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Debug__debug(struct core__ops__Vec__str *self_521,struct core__ops__Formatter *f_522);


extern void *core__ops__Vec__str__Debug__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__IntoIterator__into_iter(struct core__ops__Vec__str *self_525);


extern void *core__ops__Vec__str__IntoIterator__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Drop__drop(struct core__ops__Vec__str *self_527);


extern void *core__ops__Vec__str__Drop__vtable[];

struct core__ops__Vec__char
{
	char *data;
	usize count;
	usize capacity;
	c4_dyn allocator;
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__new();



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__new_in(c4_dyn allocator_531);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__length(struct core__ops__Vec__char *self_533);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__capacity_of(struct core__ops__Vec__char *self_534);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__is_empty(struct core__ops__Vec__char *self_535);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__reserve(struct core__ops__Vec__char *self_536,usize needed_537);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__push(struct core__ops__Vec__char *self_550,char value_551);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__get(struct core__ops__Vec__char *self_554,usize index_555);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__pop(struct core__ops__Vec__char *self_557);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__as_slice(struct core__ops__Vec__char *self_559);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__as_ptr(struct core__ops__Vec__char *self_560);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__clear(struct core__ops__Vec__char *self_561);



ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__deinit(struct core__ops__Vec__char *self_562);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Index__usize__index(struct core__ops__Vec__char *self_566,usize position_567);


extern void *core__ops__Vec__char__Index__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Debug__debug(struct core__ops__Vec__char *self_568,struct core__ops__Formatter *f_569);


extern void *core__ops__Vec__char__Debug__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__IntoIterator__into_iter(struct core__ops__Vec__char *self_572);


extern void *core__ops__Vec__char__IntoIterator__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Drop__drop(struct core__ops__Vec__char *self_574);


extern void *core__ops__Vec__char__Drop__vtable[];


enum core__ops__Option__Vec__charTag
{
	CORE__OPS__OPTION__VEC__CHAR_TAG_SOME,
	CORE__OPS__OPTION__VEC__CHAR_TAG_NONE,
};

struct core__ops__Option__Vec__char
{
	enum core__ops__Option__Vec__charTag tag;

	union
	{

		struct
		{
			struct core__ops__Vec__char  field0;
		}Some;
		/* None: unit — no payload */
	}data;
};


enum core__ops__Result__i64__strTag
{
	CORE__OPS__RESULT__I64__STR_TAG_OK,
	CORE__OPS__RESULT__I64__STR_TAG_ERR,
};

struct core__ops__Result__i64__str
{
	enum core__ops__Result__i64__strTag tag;

	union
	{

		struct
		{
			i64  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};


enum core__ops__Result__u64__strTag
{
	CORE__OPS__RESULT__U64__STR_TAG_OK,
	CORE__OPS__RESULT__U64__STR_TAG_ERR,
};

struct core__ops__Result__u64__str
{
	enum core__ops__Result__u64__strTag tag;

	union
	{

		struct
		{
			u64  field0;
		}Ok;

		struct
		{
			char * field0;
		}Err;
	}data;
};

struct core__ops__Tuple2__i32__i32
{
	i32 _0;
	i32 _1;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Eq__Tuple2__i32__i32__eq(struct core__ops__Tuple2__i32__i32 *self_575,struct core__ops__Tuple2__i32__i32 other_576);


extern void *core__ops__Tuple2__i32__i32__Eq__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE enum core__ops__Ordering  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Ord__Tuple2__i32__i32__cmp(struct core__ops__Tuple2__i32__i32 *self_577,struct core__ops__Tuple2__i32__i32 other_578);


extern void *core__ops__Tuple2__i32__i32__Ord__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Debug__debug(struct core__ops__Tuple2__i32__i32 *self_579,struct core__ops__Formatter *f_580);


extern void *core__ops__Tuple2__i32__i32__Debug__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__PartialEq__Tuple2__i32__i32__eq(struct core__ops__Tuple2__i32__i32 *self_581,struct core__ops__Tuple2__i32__i32 other_582);


extern void *core__ops__Tuple2__i32__i32__PartialEq__vtable[];

ACHIOR_LABS_DEFAULTCALL_PRE enum core__ops__PartialOrdering  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__PartialOrd__Tuple2__i32__i32__partial_cmp(struct core__ops__Tuple2__i32__i32 *self_583,struct core__ops__Tuple2__i32__i32 other_584);


extern void *core__ops__Tuple2__i32__i32__PartialOrd__vtable[];

struct core__ops__VecIter__u8
{
	u8 *data;
	usize index;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__u8__core__ops__Iterator__next(struct core__ops__VecIter__u8 *self_585,u8 *out_586);


extern void *core__ops__VecIter__u8__Iterator__vtable[];


enum core__ops__Option__ptr_strTag
{
	CORE__OPS__OPTION__PTR_STR_TAG_SOME,
	CORE__OPS__OPTION__PTR_STR_TAG_NONE,
};

struct core__ops__Option__ptr_str
{
	enum core__ops__Option__ptr_strTag tag;

	union
	{

		struct
		{
			char ** field0;
		}Some;
		/* None: unit — no payload */
	}data;
};


enum core__ops__Option__strTag
{
	CORE__OPS__OPTION__STR_TAG_SOME,
	CORE__OPS__OPTION__STR_TAG_NONE,
};

struct core__ops__Option__str
{
	enum core__ops__Option__strTag tag;

	union
	{

		struct
		{
			char * field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

struct core__ops__Slice__str
{
	char **pointer;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__init(struct core__ops__Slice__str *self_588,char **pointer_589,usize count_590);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__from_raw(char **pointer_592,usize count_593);



ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__as_ptr(struct core__ops__Slice__str *self_595);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__len(struct core__ops__Slice__str *self_596);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__length(struct core__ops__Slice__str *self_597);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__size(struct core__ops__Slice__str *self_598);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__is_empty(struct core__ops__Slice__str *self_599);



ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__core__ops__Index__usize__index(struct core__ops__Slice__str *self_600,usize position_601);


extern void *core__ops__Slice__str__Index__vtable[];

struct core__ops__VecIter__str
{
	char **data;
	usize index;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__str__core__ops__Iterator__next(struct core__ops__VecIter__str *self_602,char **out_603);


extern void *core__ops__VecIter__str__Iterator__vtable[];


enum core__ops__Option__ptr_charTag
{
	CORE__OPS__OPTION__PTR_CHAR_TAG_SOME,
	CORE__OPS__OPTION__PTR_CHAR_TAG_NONE,
};

struct core__ops__Option__ptr_char
{
	enum core__ops__Option__ptr_charTag tag;

	union
	{

		struct
		{
			char * field0;
		}Some;
		/* None: unit — no payload */
	}data;
};


enum core__ops__Option__charTag
{
	CORE__OPS__OPTION__CHAR_TAG_SOME,
	CORE__OPS__OPTION__CHAR_TAG_NONE,
};

struct core__ops__Option__char
{
	enum core__ops__Option__charTag tag;

	union
	{

		struct
		{
			char  field0;
		}Some;
		/* None: unit — no payload */
	}data;
};

struct core__ops__Slice__char
{
	char *pointer;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__init(struct core__ops__Slice__char *self_605,char *pointer_606,usize count_607);



ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__from_raw(char *pointer_609,usize count_610);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__as_ptr(struct core__ops__Slice__char *self_612);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__len(struct core__ops__Slice__char *self_613);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__length(struct core__ops__Slice__char *self_614);



ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__size(struct core__ops__Slice__char *self_615);



ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__is_empty(struct core__ops__Slice__char *self_616);



ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__core__ops__Index__usize__index(struct core__ops__Slice__char *self_617,usize position_618);


extern void *core__ops__Slice__char__Index__vtable[];

struct core__ops__VecIter__char
{
	char *data;
	usize index;
	usize count;
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__char__core__ops__Iterator__next(struct core__ops__VecIter__char *self_619,char *out_620);


extern void *core__ops__VecIter__char__Iterator__vtable[];

#endif
