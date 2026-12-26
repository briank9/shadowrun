// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Image] Gets memory for the PNG library; an error when there is none.
// NAME: png_malloc
// libpng (customised, stdcall) built next to zlib 1.1.4: pngread.c / pngmem.c
#include <setjmp.h>
typedef unsigned char Byte;
typedef unsigned int uInt;
typedef unsigned long uLong;
typedef Byte Bytef;
typedef void* voidpf;
typedef voidpf (*alloc_func)(voidpf opaque, uInt items, uInt size);
typedef void (*free_func)(voidpf opaque, voidpf address);
struct z_stream {
  Bytef* next_in; uInt avail_in; uLong total_in;
  Bytef* next_out; uInt avail_out; uLong total_out;
  char* msg; struct internal_state* state;
  alloc_func zalloc; free_func zfree; voidpf opaque;
  int data_type; uLong adler; uLong reserved;
};
#define Z_OK 0
#define Z_STREAM_ERROR (-2)
#define Z_MEM_ERROR (-4)
#define Z_VERSION_ERROR (-6)
#define ZLIB_VERSION "1.1.4"
int inflateInit_(z_stream* strm, const char* version, int stream_size);
#define inflateInit(strm) inflateInit_((strm), ZLIB_VERSION, sizeof(z_stream))

typedef struct png_struct_def png_struct;
typedef png_struct* png_structp;
typedef void* png_voidp;
typedef unsigned char* png_bytep;
typedef unsigned long png_uint_32;
typedef const char* png_const_charp;
typedef void (*png_error_ptr)(png_structp, png_const_charp);
typedef void (*png_rw_ptr)(png_structp, png_bytep, unsigned int);

struct png_struct_def {
  jmp_buf jmpbuf;               // 0x00
  png_error_ptr error_fn;       // 0x40
  png_error_ptr warning_fn;     // 0x44
  png_voidp error_ptr;          // 0x48
  char pad_4c[0x64 - 0x4c];
  z_stream zstream;             // 0x64
  png_bytep zbuf;               // 0x9c
  unsigned int zbuf_size;       // 0xa0
  char pad_a4[0x19c - 0xa4];
};

#define PNG_STRUCT_PNG 1
#define PNG_ZBUF_SIZE 8192
extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
#define png_memset memset
#define png_memcpy memcpy
void* GameMalloc(unsigned int size);
void png_error(png_structp png_ptr, png_const_charp error_message);
png_voidp png_create_struct(int type);
void png_destroy_struct(png_voidp struct_ptr);
void png_free(png_structp png_ptr, png_voidp ptr);
png_voidp png_malloc(png_structp png_ptr, png_uint_32 size);
void png_set_error_fn(png_structp png_ptr, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warning_fn);
void png_set_read_fn(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn);
voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size);
void png_zfree(voidpf png_ptr, voidpf ptr);
extern const char png_zlib_error_msg[];

// FUNCTION: 00bb0846
png_voidp png_malloc(png_structp png_ptr, png_uint_32 size)
{
   png_voidp ret;
   if (png_ptr == 0 || size == 0)
      return 0;
   ret = GameMalloc(size);
   if (ret == 0)
      png_error(png_ptr, png_zlib_error_msg);
   return ret;
}
