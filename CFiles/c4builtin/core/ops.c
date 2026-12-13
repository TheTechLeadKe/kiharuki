#include <AchiorLabs/C4/Types.h>
#include "c4builtin/core/ops.h"

isize  write(i32 descriptor,void *bytes,usize count);

i32  snprintf(char *buffer,usize size,char *format,...);

i32  fflush(void *stream);


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__init(struct core__ops__Formatter *self_170,i32 descriptor_171,u8 *buffer_172,usize capacity_173)
{
	self_170->descriptor = descriptor_171;
	self_170->buffer = buffer_172;
	self_170->capacity = capacity_173;
	self_170->length = 0;
	self_170->itemStarted = 0;
	self_170->depth = 0;
	self_170->sink = NULL;
	self_170->emit = NULL;
	if(( buffer_172 != NULL)  && ( capacity_173 > 0) )
	{
		*buffer_172 = 0;
	}


	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__init_sink(struct core__ops__Formatter *self_174,void *sink_175,bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *emit_176)(void *,u8 *,usize ))
{
	self_174->descriptor = 0 - 1;
	self_174->buffer = NULL;
	self_174->capacity = 0;
	self_174->length = 0;
	self_174->itemStarted = 0;
	self_174->depth = 0;
	self_174->sink = sink_175;
	self_174->emit = emit_176;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_stdout()
{
	struct core__ops__Formatter formatter_178;
	core__ops__Formatter__init(&formatter_178,1,NULL,0);
	return formatter_178;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_stderr()
{
	struct core__ops__Formatter formatter_180;
	core__ops__Formatter__init(&formatter_180,2,NULL,0);
	return formatter_180;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_buffer(u8 *buffer_182,usize capacity_183)
{
	struct core__ops__Formatter formatter_184;
	core__ops__Formatter__init(&formatter_184,0 - 1,buffer_182,capacity_183);
	return formatter_184;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__to_sink(void *sink_186,bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *emit_187)(void *,u8 *,usize ))
{
	struct core__ops__Formatter formatter_188;
	core__ops__Formatter__init_sink(&formatter_188,sink_186,emit_187);
	return formatter_188;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__get_length(struct core__ops__Formatter *self_189)
{
	return self_189->length;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_bytes(struct core__ops__Formatter *self_190,u8 *bytes_191,usize count_192)
{
	if(self_190->emit != NULL)
	{
		bool  (ACHIOR_LABS_DEFAULTCALL_PRE ACHIOR_LABS_DEFAULTCALL_MID *sink_193)(void *,u8 *,usize ) = self_190->emit;
		sink_193(self_190->sink,bytes_191,count_192);
		self_190->length += count_192;
		return;
	}


	if(self_190->descriptor >= 0)
	{
		fflush(NULL);
		write(self_190->descriptor,bytes_191,count_192);
		self_190->length += count_192;
		return;
	}


	usize index_194 = 0;
	while(index_194 < count_192)
	{
		if(( self_190->length + 1)  < self_190->capacity)
		{
			u8 *slot_195 = self_190->buffer + (isize )self_190->length;
			u8 *from_196 = bytes_191 + (isize )index_194;
			*slot_195 = *from_196;
			self_190->length += 1;
		}


		index_194 += 1;
	}


	if(self_190->capacity > 0)
	{
		u8 *end_197 = self_190->buffer + (isize )self_190->length;
		*end_197 = 0;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_str(struct core__ops__Formatter *self_198,char *text_199)
{
	usize count_200 = 0;
	while(text_199[count_200] != 0)
	{
		count_200 += 1;
	}


	core__ops__Formatter__write_bytes(self_198,(u8 *)text_199,count_200);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_char(struct core__ops__Formatter *self_201,char value_202)
{
	u8 one_203[1];
	one_203[0] = (u8 )value_202;
	core__ops__Formatter__write_bytes(self_201,one_203,1);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_digits_cased(struct core__ops__Formatter *self_204,u64 value_205,u64 base_206,u32 upper_207)
{
	u8 reversed_208[24];
	u8 digits_209[24];
	usize count_210 = 0;
	u64 rest_211 = value_205;
	u64 letter_212 = 87;
	if(upper_207 != 0)
	{
		letter_212 = 55;
	}


	while(true)
	{
		u64 digit_213 = rest_211 % base_206;
		if(digit_213 < 10)
		{
			reversed_208[count_210] = (u8 )( digit_213 + 48) ;
		}
		else
		{
			reversed_208[count_210] = (u8 )( digit_213 + letter_212) ;
		}


		count_210 += 1;
		rest_211 = rest_211 / base_206;
		if(rest_211 == 0)
		{
			break;
		}


	}


	usize index_214 = 0;
	while(index_214 < count_210)
	{
		digits_209[index_214] = reversed_208[( count_210 - 1)  - index_214];
		index_214 += 1;
	}


	core__ops__Formatter__write_bytes(self_204,digits_209,count_210);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_digits(struct core__ops__Formatter *self_215,u64 value_216,u64 base_217)
{
	core__ops__Formatter__write_digits_cased(self_215,value_216,base_217,0);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_i64(struct core__ops__Formatter *self_218,i64 value_219)
{
	if(value_219 < 0)
	{
		core__ops__Formatter__write_char(self_218,(char )45);
		u64 magnitude_220 = ( (u64 )( 0 - ( value_219 + 1) ) )  + 1;
		core__ops__Formatter__write_digits(self_218,magnitude_220,10);
		return;
	}


	core__ops__Formatter__write_digits(self_218,(u64 )value_219,10);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_u64(struct core__ops__Formatter *self_221,u64 value_222)
{
	core__ops__Formatter__write_digits(self_221,value_222,10);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_f64(struct core__ops__Formatter *self_223,f64 value_224)
{
	u8 digits_225[48];
	i32 count_226 = snprintf((char *)digits_225,48,"%g",value_224);
	core__ops__Formatter__write_bytes(self_223,digits_225,(usize )count_226);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_bool(struct core__ops__Formatter *self_227,bool value_228)
{
	if(value_228)
	{
		core__ops__Formatter__write_str(self_227,"true");
	}
	else
	{
		core__ops__Formatter__write_str(self_227,"false");
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_pointer(struct core__ops__Formatter *self_229,void *value_230)
{
	if(value_230 == NULL)
	{
		core__ops__Formatter__write_str(self_229,"null");
		return;
	}


	core__ops__Formatter__write_str(self_229,"0x");
	core__ops__Formatter__write_digits(self_229,(u64 )value_230,16);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__write_quoted(struct core__ops__Formatter *self_231,char *text_232)
{
	if(text_232 == NULL)
	{
		core__ops__Formatter__write_str(self_231,"null");
		return;
	}


	core__ops__Formatter__write_str(self_231,"\"");
	usize index_233 = 0;
	while(text_232[index_233] != 0)
	{
		char current_234 = text_232[index_233];
		if(current_234 == 34)
		{
			core__ops__Formatter__write_str(self_231,"\\\"");
		}
		else if(current_234 == 92)
		{
			core__ops__Formatter__write_str(self_231,"\\\\");
		}
		else if(current_234 == 10)
		{
			core__ops__Formatter__write_str(self_231,"\\n");
		}
		else if(current_234 == 9)
		{
			core__ops__Formatter__write_str(self_231,"\\t");
		}
		else
		{
			core__ops__Formatter__write_char(self_231,current_234);
		}


		index_233 += 1;
	}


	core__ops__Formatter__write_str(self_231,"\"");
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__open_level(struct core__ops__Formatter *self_235)
{
	self_235->depth += 1;
	u64 bit_236 = ( (u64 )1)  << self_235->depth;
	self_235->itemStarted = self_235->itemStarted & ( ~bit_236) ;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__close_level(struct core__ops__Formatter *self_237)
{
	u64 bit_238 = ( (u64 )1)  << self_237->depth;
	bool hadItems_239 = ( self_237->itemStarted & bit_238)  != 0;
	self_237->itemStarted = self_237->itemStarted & ( ~bit_238) ;
	self_237->depth -= 1;
	return hadItems_239;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__next_item(struct core__ops__Formatter *self_240)
{
	u64 bit_241 = ( (u64 )1)  << self_240->depth;
	bool first_242 = ( self_240->itemStarted & bit_241)  == 0;
	self_240->itemStarted = self_240->itemStarted | bit_241;
	return first_242;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_struct(struct core__ops__Formatter *self_243,char *name_244)
{
	core__ops__Formatter__write_str(self_243,name_244);
	core__ops__Formatter__write_str(self_243," {");
	core__ops__Formatter__open_level(self_243);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__field(struct core__ops__Formatter *self_245,char *name_246)
{
	if(core__ops__Formatter__next_item(self_245))
	{
		core__ops__Formatter__write_str(self_245," ");
	}
	else
	{
		core__ops__Formatter__write_str(self_245,", ");
	}


	core__ops__Formatter__write_str(self_245,name_246);
	core__ops__Formatter__write_str(self_245,": ");
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_struct(struct core__ops__Formatter *self_247)
{
	if(core__ops__Formatter__close_level(self_247))
	{
		core__ops__Formatter__write_str(self_247," }");
	}
	else
	{
		core__ops__Formatter__write_str(self_247,"}");
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_tuple(struct core__ops__Formatter *self_248,char *name_249)
{
	core__ops__Formatter__write_str(self_248,name_249);
	core__ops__Formatter__write_str(self_248,"(");
	core__ops__Formatter__open_level(self_248);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__tuple_item(struct core__ops__Formatter *self_250)
{
	if(!core__ops__Formatter__next_item(self_250))
	{
		core__ops__Formatter__write_str(self_250,", ");
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_tuple(struct core__ops__Formatter *self_251)
{
	core__ops__Formatter__close_level(self_251);
	core__ops__Formatter__write_str(self_251,")");
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__begin_list(struct core__ops__Formatter *self_252)
{
	core__ops__Formatter__write_str(self_252,"[");
	core__ops__Formatter__open_level(self_252);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__list_item(struct core__ops__Formatter *self_253)
{
	if(!core__ops__Formatter__next_item(self_253))
	{
		core__ops__Formatter__write_str(self_253,", ");
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Formatter__end_list(struct core__ops__Formatter *self_254)
{
	core__ops__Formatter__close_level(self_254);
	core__ops__Formatter__write_str(self_254,"]");
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__init(struct core__ops__Hasher *self_255)
{
	self_255->state = 14695981039346656037;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Hasher  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__new_unsafe()
{
	struct core__ops__Hasher h_257;
	core__ops__Hasher__init(&h_257);
	return h_257;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__write(struct core__ops__Hasher *self_258,u8 *bytes_259,usize count_260)
{
	usize i_261 = 0;
	while(i_261 < count_260)
	{
		u64 b_262 = (u64 )bytes_259[i_261];
		self_258->state = self_258->state ^ b_262;
		self_258->state = self_258->state * 1099511628211;
		i_261 += 1;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__write_u64(struct core__ops__Hasher *self_263,u64 value_264)
{
	u64 v_265 = value_264;
	u32 k_266 = 0;
	while(k_266 < 8)
	{
		u64 byte_267 = v_265 & 255;
		self_263->state = self_263->state ^ byte_267;
		self_263->state = self_263->state * 1099511628211;
		v_265 = v_265 >> 8;
		k_266 += 1;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Hasher__finish(struct core__ops__Hasher *self_268)
{
	return self_268->state;
}

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__console_formatter()
{
	return core__ops__Formatter__to_stdout();
}
ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__console_error_formatter()
{
	return core__ops__Formatter__to_stderr();
}

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Ordering__core__ops__Debug__debug(enum core__ops__Ordering *self_269,struct core__ops__Formatter *f_270)
{
	enum core__ops__Ordering value_271 = *self_269;
	if(value_271 == core__ops__Ordering__Less)
	{
		core__ops__Formatter__write_str(f_270,"Less");
	}
	else if(value_271 == core__ops__Ordering__Equal)
	{
		core__ops__Formatter__write_str(f_270,"Equal");
	}
	else
	{
		core__ops__Formatter__write_str(f_270,"Greater");
	}


}


void *core__ops__Ordering__Debug__vtable[] = {
    (void *)&core__ops__Ordering__core__ops__Debug__debug,
};

#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
void  exit(i32 code);


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__init(struct core__ops__PanicBuffer *self_276)
{
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__PanicBuffer  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__new_unsafe()
{
	struct core__ops__PanicBuffer buffer_278;
	core__ops__PanicBuffer__init(&buffer_278);
	return buffer_278;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Formatter  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__formatter(struct core__ops__PanicBuffer *self_279)
{
	return core__ops__Formatter__to_buffer(self_279->data,256);
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicBuffer__message(struct core__ops__PanicBuffer *self_280)
{
	return (char *)self_280->data;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__init(struct core__ops__PanicInfo *self_281,char *message_282,char *file_283,u64 line_284,u64 column_285)
{
	self_281->message = message_282;
	self_281->file = file_283;
	self_281->line = line_284;
	self_281->column = column_285;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__PanicInfo  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__new_unsafe(char *message_287,char *file_288,u64 line_289,u64 column_290)
{
	struct core__ops__PanicInfo info_291;
	core__ops__PanicInfo__init(&info_291,message_287,file_288,line_289,column_290);
	return info_291;
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_message(struct core__ops__PanicInfo *self_292)
{
	return self_292->message;
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_file(struct core__ops__PanicInfo *self_293)
{
	return self_293->file;
}


ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_line(struct core__ops__PanicInfo *self_294)
{
	return self_294->line;
}


ACHIOR_LABS_DEFAULTCALL_PRE u64  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__get_column(struct core__ops__PanicInfo *self_295)
{
	return self_295->column;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__PanicInfo__write_message(struct core__ops__PanicInfo *self_296,struct core__ops__Formatter *f_297)
{
	core__ops__Formatter__write_str(f_297,self_296->message);
}


#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__c4_default_panic_handler(struct core__ops__PanicInfo *info)
{
	struct core__ops__Formatter f_298 = core__ops__Formatter__to_stderr();
	core__ops__Formatter__write_str(&f_298,"panicked at ");
	core__ops__Formatter__write_str(&f_298,info->file);
	core__ops__Formatter__write_str(&f_298,":");
	core__ops__Formatter__write_u64(&f_298,info->line);
	core__ops__Formatter__write_str(&f_298,": ");
	core__ops__Formatter__write_str(&f_298,info->message);
	core__ops__Formatter__write_str(&f_298,"\n");
	exit(101);
}

#if defined(_MSC_VER)
__declspec(noreturn)
#else
__attribute__((noreturn))
#endif
ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__c4_panic(struct core__ops__PanicInfo *info)
{
	core__ops__c4_default_panic_handler(info);
}

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__init(struct core__ops__Layout *self_299,usize size_300,usize align_301)
{
	self_299->byte_size = size_300;
	self_299->byte_align = align_301;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Layout  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__new(usize size_303,usize align_304)
{
	struct core__ops__Layout layout_305;
	core__ops__Layout__init(&layout_305,size_303,align_304);
	return layout_305;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__size(struct core__ops__Layout *self_306)
{
	return self_306->byte_size;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Layout__align(struct core__ops__Layout *self_307)
{
	return self_307->byte_align;
}

void * malloc(u64 size);

void  free(void *pointer);


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__SystemAllocator__core__ops__Allocator__alloc(struct core__ops__SystemAllocator *self_320,struct core__ops__Layout layout_321)
{
	void *block_322 = malloc((u64 )core__ops__Layout__size(&layout_321));
	if(block_322 == NULL)
	{
		return (struct core__ops__Option__ptr_u8){.tag = CORE__OPS__OPTION__PTR_U8_TAG_NONE};
	}


	u8 *raw_323 = (u8 *)block_322;
	return (struct core__ops__Option__ptr_u8){.data.Some = {(u8 *)raw_323},.tag = CORE__OPS__OPTION__PTR_U8_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__SystemAllocator__core__ops__Allocator__free(struct core__ops__SystemAllocator *self_324,u8 *pointer_325,struct core__ops__Layout layout_326)
{
	free((void *)pointer_325);
}


void *core__ops__SystemAllocator__Allocator__vtable[] = {
    (void *)&core__ops__SystemAllocator__core__ops__Allocator__alloc,
    (void *)&core__ops__SystemAllocator__core__ops__Allocator__free,
};
struct core__ops__SystemAllocator core__ops____c4_default_system;
c4_dyn core__ops____c4_ambient = { (void *)(&core__ops____c4_default_system), (void *)(core__ops__SystemAllocator__Allocator__vtable) };

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Region  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__new_in(c4_dyn backing_328,usize capacity_329)
{
	struct core__ops__Region region_330;
	region_330.base = NULL;
	region_330.cursor = 0;
	region_330.capacity = 0;
	region_330.backing = backing_328;
	struct core__ops__Layout layout_331 = core__ops__Layout__new(capacity_329,16);
	struct core__ops__Option__ptr_u8 rawSlot_332 = ((struct core__ops__Option__ptr_u8 (*)(void *,struct core__ops__Layout ))((void **)(backing_328).vtable)[0])((void *)(backing_328).data,layout_331);
	if(rawSlot_332.tag == CORE__OPS__OPTION__PTR_U8_TAG_SOME)
	{
		u8 *block_333 = rawSlot_332.data.Some.field0;
	{
		region_330.base = block_333;
		region_330.capacity = capacity_329;
	}

	}	else if(true)
	{
	{
	}

	}

	return region_330;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Region  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__new(usize capacity_335)
{
	return core__ops__Region__new_in(core__ops____c4_ambient,capacity_335);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__deinit(struct core__ops__Region *self_336)
{
	if(self_336->capacity > 0)
	{
		struct core__ops__Layout layout_337 = core__ops__Layout__new(self_336->capacity,16);
		u8 *blockRef_338 = (u8 *)self_336->base;
		((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_336->backing).vtable)[1])((void *)(self_336->backing).data,blockRef_338,layout_337);
		self_336->base = NULL;
		self_336->capacity = 0;
		self_336->cursor = 0;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Allocator__alloc(struct core__ops__Region *self_339,struct core__ops__Layout layout_340)
{
	usize align_341 = core__ops__Layout__align(&layout_340);
	usize aligned_342 = ( ( self_339->cursor + align_341 - 1)  / align_341)  * align_341;
	usize end_343 = aligned_342 + core__ops__Layout__size(&layout_340);
	if(end_343 > self_339->capacity)
	{
		return (struct core__ops__Option__ptr_u8){.tag = CORE__OPS__OPTION__PTR_U8_TAG_NONE};
	}


	self_339->cursor = end_343;
	u8 *slot_344 = self_339->base + (isize )aligned_342;
	return (struct core__ops__Option__ptr_u8){.data.Some = {(u8 *)slot_344},.tag = CORE__OPS__OPTION__PTR_U8_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Allocator__free(struct core__ops__Region *self_345,u8 *pointer_346,struct core__ops__Layout layout_347)
{
	return;
}


void *core__ops__Region__Allocator__vtable[] = {
    (void *)&core__ops__Region__core__ops__Allocator__alloc,
    (void *)&core__ops__Region__core__ops__Allocator__free,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Region__core__ops__Drop__drop(struct core__ops__Region *self_348)
{
	core__ops__Region__deinit(self_348);
}


void *core__ops__Region__Drop__vtable[] = {
    (void *)&core__ops__Region__core__ops__Drop__drop,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__String  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__new()
{
	struct core__ops__String text_358;
	text_358.buffer = core__ops__Vec__u8__new();
	return text_358;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__String  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__new_in(c4_dyn allocator_360)
{
	struct core__ops__String text_361;
	text_361.buffer = core__ops__Vec__u8__new_in(allocator_360);
	return text_361;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__length(struct core__ops__String *self_362)
{
	return core__ops__Vec__u8__length(&self_362->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__is_empty(struct core__ops__String *self_363)
{
	return core__ops__Vec__u8__is_empty(&self_363->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_byte(struct core__ops__String *self_364,u8 value_365)
{
	return core__ops__Vec__u8__push(&self_364->buffer,value_365);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u64(struct core__ops__String *self_366,u64 value_367)
{
	u8 reversed_368[24];
	usize count_369 = 0;
	u64 rest_370 = value_367;
	while(true)
	{
		u64 digit_371 = rest_370 % 10;
		reversed_368[count_369] = (u8 )( digit_371 + 48) ;
		count_369 = count_369 + 1;
		rest_370 = rest_370 / 10;
		if(rest_370 == 0)
		{
			break;
		}


	}


	usize index_372 = 0;
	while(index_372 < count_369)
	{
		u8 digitByte_373 = reversed_368[( count_369 - 1)  - index_372];
		bool pushed_374 = core__ops__Vec__u8__push(&self_366->buffer,digitByte_373);
		if(!pushed_374)
		{
			return false;
		}


		index_372 = index_372 + 1;
	}


	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i64(struct core__ops__String *self_375,i64 value_376)
{
	if(value_376 < 0)
	{
		bool signPushed_377 = core__ops__Vec__u8__push(&self_375->buffer,(u8 )45);
		if(!signPushed_377)
		{
			return false;
		}


		u64 magnitude_378 = ( (u64 )( 0 - ( value_376 + 1) ) )  + 1;
		return core__ops__String__push_u64(self_375,magnitude_378);
	}


	return core__ops__String__push_u64(self_375,(u64 )value_376);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i32(struct core__ops__String *self_379,i32 value_380)
{
	return core__ops__String__push_i64(self_379,(i64 )value_380);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u32(struct core__ops__String *self_381,u32 value_382)
{
	return core__ops__String__push_u64(self_381,(u64 )value_382);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i16(struct core__ops__String *self_383,i16 value_384)
{
	return core__ops__String__push_i64(self_383,(i64 )value_384);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_u16(struct core__ops__String *self_385,u16 value_386)
{
	return core__ops__String__push_u64(self_385,(u64 )value_386);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_i8(struct core__ops__String *self_387,i8 value_388)
{
	return core__ops__String__push_i64(self_387,(i64 )value_388);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_usize(struct core__ops__String *self_389,usize value_390)
{
	return core__ops__String__push_u64(self_389,(u64 )value_390);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_isize(struct core__ops__String *self_391,isize value_392)
{
	return core__ops__String__push_i64(self_391,(i64 )value_392);
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__push_str(struct core__ops__String *self_393,char *other_394)
{
	u8 *bytes_395 = (u8 *)other_394;
	usize index_396 = 0;
	while(true)
	{
		u8 *slot_397 = bytes_395 + (isize )index_396;
		u8 currentByte_398 = *slot_397;
		if(currentByte_398 == 0)
		{
			break;
		}


		bool pushed_399 = core__ops__Vec__u8__push(&self_393->buffer,currentByte_398);
		if(!pushed_399)
		{
			return false;
		}


		index_396 = index_396 + 1;
	}


	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__byte_at(struct core__ops__String *self_400,usize index_401)
{
	struct core__ops__Option__ptr_u8 slot_402 = core__ops__Vec__u8__get(&self_400->buffer,index_401);
	if(slot_402.tag == CORE__OPS__OPTION__PTR_U8_TAG_SOME)
	{
		u8 *value_403 = slot_402.data.Some.field0;
	{
		return (struct core__ops__Option__u8){.data.Some = {*value_403},.tag = CORE__OPS__OPTION__U8_TAG_SOME};
	}

	}	else if(true)
	{
	{
	}

	}

	return (struct core__ops__Option__u8){.tag = CORE__OPS__OPTION__U8_TAG_NONE};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_slice(struct core__ops__String *self_404)
{
	return core__ops__Vec__u8__as_slice(&self_404->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_ptr(struct core__ops__String *self_405)
{
	return core__ops__Vec__u8__as_ptr(&self_405->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__as_cstr(struct core__ops__String *self_406)
{
	bool ok_407 = core__ops__Vec__u8__push(&self_406->buffer,0);
	if(!ok_407)
	{
		return NULL;
	}


	self_406->buffer.count = self_406->buffer.count - 1;
	return core__ops__Vec__u8__as_ptr(&self_406->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__clear(struct core__ops__String *self_408)
{
	core__ops__Vec__u8__clear(&self_408->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__deinit(struct core__ops__String *self_409)
{
	core__ops__Vec__u8__deinit(&self_409->buffer);
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Display__display(struct core__ops__String *self_410,struct core__ops__Formatter *f_411)
{
	core__ops__Formatter__write_bytes(f_411,core__ops__String__as_ptr(self_410),core__ops__String__length(self_410));
}


void *core__ops__String__Display__vtable[] = {
    (void *)&core__ops__String__core__ops__Display__display,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Debug__debug(struct core__ops__String *self_412,struct core__ops__Formatter *f_413)
{
	core__ops__Formatter__write_char(f_413,(char )34);
	core__ops__Formatter__write_bytes(f_413,core__ops__String__as_ptr(self_412),core__ops__String__length(self_412));
	core__ops__Formatter__write_char(f_413,(char )34);
}


void *core__ops__String__Debug__vtable[] = {
    (void *)&core__ops__String__core__ops__Debug__debug,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__String__core__ops__Drop__drop(struct core__ops__String *self_414)
{
	core__ops__String__deinit(self_414);
}


void *core__ops__String__Drop__vtable[] = {
    (void *)&core__ops__String__core__ops__Drop__drop,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__new()
{
	struct core__ops__Vec__u8 vector_421;
	vector_421.data = NULL;
	vector_421.count = 0;
	vector_421.capacity = 0;
	vector_421.allocator = core__ops____c4_ambient;
	return vector_421;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__new_in(c4_dyn allocator_423)
{
	struct core__ops__Vec__u8 vector_424;
	vector_424.data = NULL;
	vector_424.count = 0;
	vector_424.capacity = 0;
	vector_424.allocator = allocator_423;
	return vector_424;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__length(struct core__ops__Vec__u8 *self_425)
{
	return self_425->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__capacity_of(struct core__ops__Vec__u8 *self_426)
{
	return self_426->capacity;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__is_empty(struct core__ops__Vec__u8 *self_427)
{
	return self_427->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__reserve(struct core__ops__Vec__u8 *self_428,usize needed_429)
{
	if(needed_429 <= self_428->capacity)
	{
		return true;
	}


	usize next_430 = self_428->capacity;
	if(next_430 == 0)
	{
		next_430 = 4;
	}


	while(next_430 < needed_429)
	{
		next_430 = next_430 * 2;
	}


	struct core__ops__Layout layout_431 = core__ops__Layout__new(sizeof( u8 )  * next_430,_Alignof( u8 ) );
	struct core__ops__Option__ptr_u8 rawSlot_432 = ((struct core__ops__Option__ptr_u8 (*)(void *,struct core__ops__Layout ))((void **)(self_428->allocator).vtable)[0])((void *)(self_428->allocator).data,layout_431);
	if(rawSlot_432.tag == CORE__OPS__OPTION__PTR_U8_TAG_SOME)
	{
		u8 *fresh_433 = rawSlot_432.data.Some.field0;
	{
		u8 *freshTyped_434 = (u8 *)fresh_433;
		u8 *target_435 = freshTyped_434;
		usize index_436 = 0;
		while(index_436 < self_428->count)
		{
			u8 *source_437 = self_428->data + (isize )index_436;
			u8 *destination_438 = target_435 + (isize )index_436;
			*destination_438 = *source_437;
			index_436 = index_436 + 1;
		}


		if(self_428->capacity > 0)
		{
			struct core__ops__Layout old_439 = core__ops__Layout__new(sizeof( u8 )  * self_428->capacity,_Alignof( u8 ) );
			u8 *oldBytes_440 = (u8 *)self_428->data;
			u8 *oldRef_441 = (u8 *)oldBytes_440;
			((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_428->allocator).vtable)[1])((void *)(self_428->allocator).data,oldRef_441,old_439);
		}


		self_428->data = target_435;
		self_428->capacity = next_430;
		return true;
	}

	}	else if(true)
	{
	{
	}

	}

	return false;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__push(struct core__ops__Vec__u8 *self_442,u8 value_443)
{
	bool grown_444 = core__ops__Vec__u8__reserve(self_442,self_442->count + 1);
	if(!grown_444)
	{
		return false;
	}


	u8 *slot_445 = self_442->data + (isize )self_442->count;
	*slot_445 = value_443;
	self_442->count = self_442->count + 1;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__get(struct core__ops__Vec__u8 *self_446,usize index_447)
{
	if(index_447 >= self_446->count)
	{
		return (struct core__ops__Option__ptr_u8){.tag = CORE__OPS__OPTION__PTR_U8_TAG_NONE};
	}


	u8 *slot_448 = self_446->data + (isize )index_447;
	return (struct core__ops__Option__ptr_u8){.data.Some = {(u8 *)slot_448},.tag = CORE__OPS__OPTION__PTR_U8_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__pop(struct core__ops__Vec__u8 *self_449)
{
	if(self_449->count == 0)
	{
		return (struct core__ops__Option__u8){.tag = CORE__OPS__OPTION__U8_TAG_NONE};
	}


	self_449->count = self_449->count - 1;
	u8 *slot_450 = self_449->data + (isize )self_449->count;
	return (struct core__ops__Option__u8){.data.Some = {*slot_450},.tag = CORE__OPS__OPTION__U8_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__as_slice(struct core__ops__Vec__u8 *self_451)
{
	return core__ops__Slice__u8__from_raw(self_451->data,self_451->count);
}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__as_ptr(struct core__ops__Vec__u8 *self_452)
{
	return self_452->data;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__clear(struct core__ops__Vec__u8 *self_453)
{
	self_453->count = 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__deinit(struct core__ops__Vec__u8 *self_454)
{
	if(self_454->capacity > 0)
	{
		struct core__ops__Layout layout_455 = core__ops__Layout__new(sizeof( u8 )  * self_454->capacity,_Alignof( u8 ) );
		u8 *rawBytes_456 = (u8 *)self_454->data;
		u8 *rawRef_457 = (u8 *)rawBytes_456;
		((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_454->allocator).vtable)[1])((void *)(self_454->allocator).data,rawRef_457,layout_455);
		self_454->data = NULL;
		self_454->capacity = 0;
		self_454->count = 0;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Index__usize__index(struct core__ops__Vec__u8 *self_458,usize position_459)
{
	return self_458->data + (isize )position_459;
}


void *core__ops__Vec__u8__Index__vtable[] = {
    (void *)&core__ops__Vec__u8__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Debug__debug(struct core__ops__Vec__u8 *self_460,struct core__ops__Formatter *f_461)
{
	core__ops__Formatter__write_char(f_461,(char )91);
	usize index_462 = 0;
	while(index_462 < self_460->count)
	{
		if(index_462 > 0)
		{
			core__ops__Formatter__write_str(f_461,", ");
		}


		u8 *element_463 = self_460->data + (isize )index_462;
		core__ops__Formatter__write_u64(f_461,*element_463);
		index_462 = index_462 + 1;
	}


	core__ops__Formatter__write_char(f_461,(char )93);
}


void *core__ops__Vec__u8__Debug__vtable[] = {
    (void *)&core__ops__Vec__u8__core__ops__Debug__debug,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__IntoIterator__into_iter(struct core__ops__Vec__u8 *self_464)
{
	struct core__ops__VecIter__u8 iter_465;
	iter_465.data = self_464->data;
	iter_465.index = 0;
	iter_465.count = self_464->count;
	return iter_465;
}


void *core__ops__Vec__u8__IntoIterator__vtable[] = {
    (void *)&core__ops__Vec__u8__core__ops__IntoIterator__into_iter,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__u8__core__ops__Drop__drop(struct core__ops__Vec__u8 *self_466)
{
	core__ops__Vec__u8__deinit(self_466);
}


void *core__ops__Vec__u8__Drop__vtable[] = {
    (void *)&core__ops__Vec__u8__core__ops__Drop__drop,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__init(struct core__ops__Slice__u8 *self_467,u8 *pointer_468,usize count_469)
{
	self_467->pointer = pointer_468;
	self_467->count = count_469;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__u8  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__from_raw(u8 *pointer_471,usize count_472)
{
	struct core__ops__Slice__u8 slice_473;
	core__ops__Slice__u8__init(&slice_473,pointer_471,count_472);
	return slice_473;
}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__as_ptr(struct core__ops__Slice__u8 *self_474)
{
	return self_474->pointer;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__len(struct core__ops__Slice__u8 *self_475)
{
	return self_475->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__length(struct core__ops__Slice__u8 *self_476)
{
	return self_476->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__size(struct core__ops__Slice__u8 *self_477)
{
	return self_477->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__is_empty(struct core__ops__Slice__u8 *self_478)
{
	return self_478->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE u8 * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__u8__core__ops__Index__usize__index(struct core__ops__Slice__u8 *self_479,usize position_480)
{
	return self_479->pointer + (isize )position_480;
}


void *core__ops__Slice__u8__Index__vtable[] = {
    (void *)&core__ops__Slice__u8__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__new()
{
	struct core__ops__Vec__str vector_482;
	vector_482.data = NULL;
	vector_482.count = 0;
	vector_482.capacity = 0;
	vector_482.allocator = core__ops____c4_ambient;
	return vector_482;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__new_in(c4_dyn allocator_484)
{
	struct core__ops__Vec__str vector_485;
	vector_485.data = NULL;
	vector_485.count = 0;
	vector_485.capacity = 0;
	vector_485.allocator = allocator_484;
	return vector_485;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__length(struct core__ops__Vec__str *self_486)
{
	return self_486->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__capacity_of(struct core__ops__Vec__str *self_487)
{
	return self_487->capacity;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__is_empty(struct core__ops__Vec__str *self_488)
{
	return self_488->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__reserve(struct core__ops__Vec__str *self_489,usize needed_490)
{
	if(needed_490 <= self_489->capacity)
	{
		return true;
	}


	usize next_491 = self_489->capacity;
	if(next_491 == 0)
	{
		next_491 = 4;
	}


	while(next_491 < needed_490)
	{
		next_491 = next_491 * 2;
	}


	struct core__ops__Layout layout_492 = core__ops__Layout__new(sizeof( char *)  * next_491,_Alignof( char *) );
	struct core__ops__Option__ptr_u8 rawSlot_493 = ((struct core__ops__Option__ptr_u8 (*)(void *,struct core__ops__Layout ))((void **)(self_489->allocator).vtable)[0])((void *)(self_489->allocator).data,layout_492);
	if(rawSlot_493.tag == CORE__OPS__OPTION__PTR_U8_TAG_SOME)
	{
		u8 *fresh_494 = rawSlot_493.data.Some.field0;
	{
		char **freshTyped_495 = (char **)fresh_494;
		char **target_496 = freshTyped_495;
		usize index_497 = 0;
		while(index_497 < self_489->count)
		{
			char **source_498 = self_489->data + (isize )index_497;
			char **destination_499 = target_496 + (isize )index_497;
			*destination_499 = *source_498;
			index_497 = index_497 + 1;
		}


		if(self_489->capacity > 0)
		{
			struct core__ops__Layout old_500 = core__ops__Layout__new(sizeof( char *)  * self_489->capacity,_Alignof( char *) );
			u8 *oldBytes_501 = (u8 *)self_489->data;
			u8 *oldRef_502 = (u8 *)oldBytes_501;
			((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_489->allocator).vtable)[1])((void *)(self_489->allocator).data,oldRef_502,old_500);
		}


		self_489->data = target_496;
		self_489->capacity = next_491;
		return true;
	}

	}	else if(true)
	{
	{
	}

	}

	return false;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__push(struct core__ops__Vec__str *self_503,char *value_504)
{
	bool grown_505 = core__ops__Vec__str__reserve(self_503,self_503->count + 1);
	if(!grown_505)
	{
		return false;
	}


	char **slot_506 = self_503->data + (isize )self_503->count;
	*slot_506 = value_504;
	self_503->count = self_503->count + 1;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__get(struct core__ops__Vec__str *self_507,usize index_508)
{
	if(index_508 >= self_507->count)
	{
		return (struct core__ops__Option__ptr_str){.tag = CORE__OPS__OPTION__PTR_STR_TAG_NONE};
	}


	char **slot_509 = self_507->data + (isize )index_508;
	return (struct core__ops__Option__ptr_str){.data.Some = {(char **)slot_509},.tag = CORE__OPS__OPTION__PTR_STR_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__pop(struct core__ops__Vec__str *self_510)
{
	if(self_510->count == 0)
	{
		return (struct core__ops__Option__str){.tag = CORE__OPS__OPTION__STR_TAG_NONE};
	}


	self_510->count = self_510->count - 1;
	char **slot_511 = self_510->data + (isize )self_510->count;
	return (struct core__ops__Option__str){.data.Some = {*slot_511},.tag = CORE__OPS__OPTION__STR_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__as_slice(struct core__ops__Vec__str *self_512)
{
	return core__ops__Slice__str__from_raw(self_512->data,self_512->count);
}


ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__as_ptr(struct core__ops__Vec__str *self_513)
{
	return self_513->data;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__clear(struct core__ops__Vec__str *self_514)
{
	self_514->count = 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__deinit(struct core__ops__Vec__str *self_515)
{
	if(self_515->capacity > 0)
	{
		struct core__ops__Layout layout_516 = core__ops__Layout__new(sizeof( char *)  * self_515->capacity,_Alignof( char *) );
		u8 *rawBytes_517 = (u8 *)self_515->data;
		u8 *rawRef_518 = (u8 *)rawBytes_517;
		((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_515->allocator).vtable)[1])((void *)(self_515->allocator).data,rawRef_518,layout_516);
		self_515->data = NULL;
		self_515->capacity = 0;
		self_515->count = 0;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Index__usize__index(struct core__ops__Vec__str *self_519,usize position_520)
{
	return self_519->data + (isize )position_520;
}


void *core__ops__Vec__str__Index__vtable[] = {
    (void *)&core__ops__Vec__str__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Debug__debug(struct core__ops__Vec__str *self_521,struct core__ops__Formatter *f_522)
{
	core__ops__Formatter__write_char(f_522,(char )91);
	usize index_523 = 0;
	while(index_523 < self_521->count)
	{
		if(index_523 > 0)
		{
			core__ops__Formatter__write_str(f_522,", ");
		}


		char **element_524 = self_521->data + (isize )index_523;
		core__ops__Formatter__write_quoted(f_522,*element_524);
		index_523 = index_523 + 1;
	}


	core__ops__Formatter__write_char(f_522,(char )93);
}


void *core__ops__Vec__str__Debug__vtable[] = {
    (void *)&core__ops__Vec__str__core__ops__Debug__debug,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__IntoIterator__into_iter(struct core__ops__Vec__str *self_525)
{
	struct core__ops__VecIter__str iter_526;
	iter_526.data = self_525->data;
	iter_526.index = 0;
	iter_526.count = self_525->count;
	return iter_526;
}


void *core__ops__Vec__str__IntoIterator__vtable[] = {
    (void *)&core__ops__Vec__str__core__ops__IntoIterator__into_iter,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__str__core__ops__Drop__drop(struct core__ops__Vec__str *self_527)
{
	core__ops__Vec__str__deinit(self_527);
}


void *core__ops__Vec__str__Drop__vtable[] = {
    (void *)&core__ops__Vec__str__core__ops__Drop__drop,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__new()
{
	struct core__ops__Vec__char vector_529;
	vector_529.data = NULL;
	vector_529.count = 0;
	vector_529.capacity = 0;
	vector_529.allocator = core__ops____c4_ambient;
	return vector_529;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Vec__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__new_in(c4_dyn allocator_531)
{
	struct core__ops__Vec__char vector_532;
	vector_532.data = NULL;
	vector_532.count = 0;
	vector_532.capacity = 0;
	vector_532.allocator = allocator_531;
	return vector_532;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__length(struct core__ops__Vec__char *self_533)
{
	return self_533->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__capacity_of(struct core__ops__Vec__char *self_534)
{
	return self_534->capacity;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__is_empty(struct core__ops__Vec__char *self_535)
{
	return self_535->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__reserve(struct core__ops__Vec__char *self_536,usize needed_537)
{
	if(needed_537 <= self_536->capacity)
	{
		return true;
	}


	usize next_538 = self_536->capacity;
	if(next_538 == 0)
	{
		next_538 = 4;
	}


	while(next_538 < needed_537)
	{
		next_538 = next_538 * 2;
	}


	struct core__ops__Layout layout_539 = core__ops__Layout__new(sizeof( char )  * next_538,_Alignof( char ) );
	struct core__ops__Option__ptr_u8 rawSlot_540 = ((struct core__ops__Option__ptr_u8 (*)(void *,struct core__ops__Layout ))((void **)(self_536->allocator).vtable)[0])((void *)(self_536->allocator).data,layout_539);
	if(rawSlot_540.tag == CORE__OPS__OPTION__PTR_U8_TAG_SOME)
	{
		u8 *fresh_541 = rawSlot_540.data.Some.field0;
	{
		char *freshTyped_542 = (char *)fresh_541;
		char *target_543 = freshTyped_542;
		usize index_544 = 0;
		while(index_544 < self_536->count)
		{
			char *source_545 = self_536->data + (isize )index_544;
			char *destination_546 = target_543 + (isize )index_544;
			*destination_546 = *source_545;
			index_544 = index_544 + 1;
		}


		if(self_536->capacity > 0)
		{
			struct core__ops__Layout old_547 = core__ops__Layout__new(sizeof( char )  * self_536->capacity,_Alignof( char ) );
			u8 *oldBytes_548 = (u8 *)self_536->data;
			u8 *oldRef_549 = (u8 *)oldBytes_548;
			((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_536->allocator).vtable)[1])((void *)(self_536->allocator).data,oldRef_549,old_547);
		}


		self_536->data = target_543;
		self_536->capacity = next_538;
		return true;
	}

	}	else if(true)
	{
	{
	}

	}

	return false;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__push(struct core__ops__Vec__char *self_550,char value_551)
{
	bool grown_552 = core__ops__Vec__char__reserve(self_550,self_550->count + 1);
	if(!grown_552)
	{
		return false;
	}


	char *slot_553 = self_550->data + (isize )self_550->count;
	*slot_553 = value_551;
	self_550->count = self_550->count + 1;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__ptr_char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__get(struct core__ops__Vec__char *self_554,usize index_555)
{
	if(index_555 >= self_554->count)
	{
		return (struct core__ops__Option__ptr_char){.tag = CORE__OPS__OPTION__PTR_CHAR_TAG_NONE};
	}


	char *slot_556 = self_554->data + (isize )index_555;
	return (struct core__ops__Option__ptr_char){.data.Some = {(char *)slot_556},.tag = CORE__OPS__OPTION__PTR_CHAR_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Option__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__pop(struct core__ops__Vec__char *self_557)
{
	if(self_557->count == 0)
	{
		return (struct core__ops__Option__char){.tag = CORE__OPS__OPTION__CHAR_TAG_NONE};
	}


	self_557->count = self_557->count - 1;
	char *slot_558 = self_557->data + (isize )self_557->count;
	return (struct core__ops__Option__char){.data.Some = {*slot_558},.tag = CORE__OPS__OPTION__CHAR_TAG_SOME};
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__as_slice(struct core__ops__Vec__char *self_559)
{
	return core__ops__Slice__char__from_raw(self_559->data,self_559->count);
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__as_ptr(struct core__ops__Vec__char *self_560)
{
	return self_560->data;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__clear(struct core__ops__Vec__char *self_561)
{
	self_561->count = 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__deinit(struct core__ops__Vec__char *self_562)
{
	if(self_562->capacity > 0)
	{
		struct core__ops__Layout layout_563 = core__ops__Layout__new(sizeof( char )  * self_562->capacity,_Alignof( char ) );
		u8 *rawBytes_564 = (u8 *)self_562->data;
		u8 *rawRef_565 = (u8 *)rawBytes_564;
		((void (*)(void *,u8 *,struct core__ops__Layout ))((void **)(self_562->allocator).vtable)[1])((void *)(self_562->allocator).data,rawRef_565,layout_563);
		self_562->data = NULL;
		self_562->capacity = 0;
		self_562->count = 0;
	}


}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Index__usize__index(struct core__ops__Vec__char *self_566,usize position_567)
{
	return self_566->data + (isize )position_567;
}


void *core__ops__Vec__char__Index__vtable[] = {
    (void *)&core__ops__Vec__char__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Debug__debug(struct core__ops__Vec__char *self_568,struct core__ops__Formatter *f_569)
{
	core__ops__Formatter__write_char(f_569,(char )91);
	usize index_570 = 0;
	while(index_570 < self_568->count)
	{
		if(index_570 > 0)
		{
			core__ops__Formatter__write_str(f_569,", ");
		}


		char *element_571 = self_568->data + (isize )index_570;
		core__ops__Formatter__write_char(f_569,*element_571);
		index_570 = index_570 + 1;
	}


	core__ops__Formatter__write_char(f_569,(char )93);
}


void *core__ops__Vec__char__Debug__vtable[] = {
    (void *)&core__ops__Vec__char__core__ops__Debug__debug,
};

ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__VecIter__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__IntoIterator__into_iter(struct core__ops__Vec__char *self_572)
{
	struct core__ops__VecIter__char iter_573;
	iter_573.data = self_572->data;
	iter_573.index = 0;
	iter_573.count = self_572->count;
	return iter_573;
}


void *core__ops__Vec__char__IntoIterator__vtable[] = {
    (void *)&core__ops__Vec__char__core__ops__IntoIterator__into_iter,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Vec__char__core__ops__Drop__drop(struct core__ops__Vec__char *self_574)
{
	core__ops__Vec__char__deinit(self_574);
}


void *core__ops__Vec__char__Drop__vtable[] = {
    (void *)&core__ops__Vec__char__core__ops__Drop__drop,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Eq__Tuple2__i32__i32__eq(struct core__ops__Tuple2__i32__i32 *self_575,struct core__ops__Tuple2__i32__i32 other_576)
{
	if(!( self_575->_0 == other_576._0) )
	{
		return false;
	}


	if(!( self_575->_1 == other_576._1) )
	{
		return false;
	}


	return true;
}


void *core__ops__Tuple2__i32__i32__Eq__vtable[] = {
    (void *)&core__ops__Tuple2__i32__i32__core__ops__Eq__Tuple2__i32__i32__eq,
};

ACHIOR_LABS_DEFAULTCALL_PRE enum core__ops__Ordering  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Ord__Tuple2__i32__i32__cmp(struct core__ops__Tuple2__i32__i32 *self_577,struct core__ops__Tuple2__i32__i32 other_578)
{
	if(self_577->_0 < other_578._0)
	{
		return core__ops__Ordering__Less;
	}


	if(self_577->_0 > other_578._0)
	{
		return core__ops__Ordering__Greater;
	}


	if(self_577->_1 < other_578._1)
	{
		return core__ops__Ordering__Less;
	}


	if(self_577->_1 > other_578._1)
	{
		return core__ops__Ordering__Greater;
	}


	return core__ops__Ordering__Equal;
}


void *core__ops__Tuple2__i32__i32__Ord__vtable[] = {
    (void *)&core__ops__Tuple2__i32__i32__core__ops__Ord__Tuple2__i32__i32__cmp,
};

ACHIOR_LABS_DEFAULTCALL_PRE void  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__Debug__debug(struct core__ops__Tuple2__i32__i32 *self_579,struct core__ops__Formatter *f_580)
{
	core__ops__Formatter__begin_tuple(f_580,"");
	core__ops__Formatter__tuple_item(f_580);
	core__ops__Formatter__write_i64(f_580,self_579->_0);
	core__ops__Formatter__tuple_item(f_580);
	core__ops__Formatter__write_i64(f_580,self_579->_1);
	core__ops__Formatter__end_tuple(f_580);
}


void *core__ops__Tuple2__i32__i32__Debug__vtable[] = {
    (void *)&core__ops__Tuple2__i32__i32__core__ops__Debug__debug,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__PartialEq__Tuple2__i32__i32__eq(struct core__ops__Tuple2__i32__i32 *self_581,struct core__ops__Tuple2__i32__i32 other_582)
{
	if(!( self_581->_0 == other_582._0) )
	{
		return false;
	}


	if(!( self_581->_1 == other_582._1) )
	{
		return false;
	}


	return true;
}


void *core__ops__Tuple2__i32__i32__PartialEq__vtable[] = {
    (void *)&core__ops__Tuple2__i32__i32__core__ops__PartialEq__Tuple2__i32__i32__eq,
};

ACHIOR_LABS_DEFAULTCALL_PRE enum core__ops__PartialOrdering  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Tuple2__i32__i32__core__ops__PartialOrd__Tuple2__i32__i32__partial_cmp(struct core__ops__Tuple2__i32__i32 *self_583,struct core__ops__Tuple2__i32__i32 other_584)
{
	if(self_583->_0 < other_584._0)
	{
		return core__ops__PartialOrdering__Less;
	}


	if(self_583->_0 > other_584._0)
	{
		return core__ops__PartialOrdering__Greater;
	}


	if(!( self_583->_0 == other_584._0) )
	{
		return core__ops__PartialOrdering__Unordered;
	}


	if(self_583->_1 < other_584._1)
	{
		return core__ops__PartialOrdering__Less;
	}


	if(self_583->_1 > other_584._1)
	{
		return core__ops__PartialOrdering__Greater;
	}


	if(!( self_583->_1 == other_584._1) )
	{
		return core__ops__PartialOrdering__Unordered;
	}


	return core__ops__PartialOrdering__Equal;
}


void *core__ops__Tuple2__i32__i32__PartialOrd__vtable[] = {
    (void *)&core__ops__Tuple2__i32__i32__core__ops__PartialOrd__Tuple2__i32__i32__partial_cmp,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__u8__core__ops__Iterator__next(struct core__ops__VecIter__u8 *self_585,u8 *out_586)
{
	if(self_585->index < self_585->count)
	{
		u8 *slot_587 = self_585->data + (isize )self_585->index;
		*out_586 = *slot_587;
		self_585->index = self_585->index + 1;
		return true;
	}


	return false;
}


void *core__ops__VecIter__u8__Iterator__vtable[] = {
    (void *)&core__ops__VecIter__u8__core__ops__Iterator__next,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__init(struct core__ops__Slice__str *self_588,char **pointer_589,usize count_590)
{
	self_588->pointer = pointer_589;
	self_588->count = count_590;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__str  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__from_raw(char **pointer_592,usize count_593)
{
	struct core__ops__Slice__str slice_594;
	core__ops__Slice__str__init(&slice_594,pointer_592,count_593);
	return slice_594;
}


ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__as_ptr(struct core__ops__Slice__str *self_595)
{
	return self_595->pointer;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__len(struct core__ops__Slice__str *self_596)
{
	return self_596->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__length(struct core__ops__Slice__str *self_597)
{
	return self_597->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__size(struct core__ops__Slice__str *self_598)
{
	return self_598->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__is_empty(struct core__ops__Slice__str *self_599)
{
	return self_599->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE char ** ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__str__core__ops__Index__usize__index(struct core__ops__Slice__str *self_600,usize position_601)
{
	return self_600->pointer + (isize )position_601;
}


void *core__ops__Slice__str__Index__vtable[] = {
    (void *)&core__ops__Slice__str__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__str__core__ops__Iterator__next(struct core__ops__VecIter__str *self_602,char **out_603)
{
	if(self_602->index < self_602->count)
	{
		char **slot_604 = self_602->data + (isize )self_602->index;
		*out_603 = *slot_604;
		self_602->index = self_602->index + 1;
		return true;
	}


	return false;
}


void *core__ops__VecIter__str__Iterator__vtable[] = {
    (void *)&core__ops__VecIter__str__core__ops__Iterator__next,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__init(struct core__ops__Slice__char *self_605,char *pointer_606,usize count_607)
{
	self_605->pointer = pointer_606;
	self_605->count = count_607;
	return true;
}


ACHIOR_LABS_DEFAULTCALL_PRE struct core__ops__Slice__char  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__from_raw(char *pointer_609,usize count_610)
{
	struct core__ops__Slice__char slice_611;
	core__ops__Slice__char__init(&slice_611,pointer_609,count_610);
	return slice_611;
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__as_ptr(struct core__ops__Slice__char *self_612)
{
	return self_612->pointer;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__len(struct core__ops__Slice__char *self_613)
{
	return self_613->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__length(struct core__ops__Slice__char *self_614)
{
	return self_614->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE usize  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__size(struct core__ops__Slice__char *self_615)
{
	return self_615->count;
}


ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__is_empty(struct core__ops__Slice__char *self_616)
{
	return self_616->count == 0;
}


ACHIOR_LABS_DEFAULTCALL_PRE char * ACHIOR_LABS_DEFAULTCALL_MID core__ops__Slice__char__core__ops__Index__usize__index(struct core__ops__Slice__char *self_617,usize position_618)
{
	return self_617->pointer + (isize )position_618;
}


void *core__ops__Slice__char__Index__vtable[] = {
    (void *)&core__ops__Slice__char__core__ops__Index__usize__index,
};

ACHIOR_LABS_DEFAULTCALL_PRE bool  ACHIOR_LABS_DEFAULTCALL_MID core__ops__VecIter__char__core__ops__Iterator__next(struct core__ops__VecIter__char *self_619,char *out_620)
{
	if(self_619->index < self_619->count)
	{
		char *slot_621 = self_619->data + (isize )self_619->index;
		*out_620 = *slot_621;
		self_619->index = self_619->index + 1;
		return true;
	}


	return false;
}


void *core__ops__VecIter__char__Iterator__vtable[] = {
    (void *)&core__ops__VecIter__char__core__ops__Iterator__next,
};
