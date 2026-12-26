// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Image] Hands out the head of a PNG picture: width, height, bits, colour kind, interlacing, packing and filter.
// libpng 1.0.5 (game build: PNG_NO_STDIO, no text/bKGD/..., one shared error string), next to zlib 1.1.4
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
typedef z_stream* z_streamp;
#define Z_OK 0
#define Z_STREAM_END 1
#define Z_NEED_DICT 2
#define Z_ERRNO (-1)
#define Z_STREAM_ERROR (-2)
#define Z_DATA_ERROR (-3)
#define Z_MEM_ERROR (-4)
#define Z_BUF_ERROR (-5)
#define Z_VERSION_ERROR (-6)
#define Z_NO_FLUSH 0
#define Z_PARTIAL_FLUSH 1
#define Z_SYNC_FLUSH 2
#define Z_FINISH 4
#define ZLIB_VERSION "1.1.4"
int inflateInit_(z_stream* strm, const char* version, int stream_size);
int inflate(z_streamp strm, int flush);
int inflateEnd(z_streamp strm);
int inflateReset(z_streamp strm);
uLong crc32(uLong crc, const Bytef* buf, uInt len);
#define inflateInit(strm) inflateInit_((strm), ZLIB_VERSION, sizeof(z_stream))

typedef unsigned char png_byte;
typedef unsigned short png_uint_16;
typedef short png_int_16;
typedef unsigned long png_uint_32;
typedef long png_int_32;
typedef unsigned int png_size_t;
typedef struct png_struct_def png_struct;
typedef png_struct* png_structp;
typedef png_struct** png_structpp;
typedef void* png_voidp;
typedef png_byte* png_bytep;
typedef png_byte** png_bytepp;
typedef png_uint_16* png_uint_16p;
typedef png_uint_16** png_uint_16pp;
typedef png_uint_32* png_uint_32p;
typedef int* png_intp;
typedef char* png_charp;
typedef const char* png_const_charp;
typedef double* png_doublep;
typedef void (__cdecl *png_error_ptr)(png_structp, png_const_charp);
typedef void (__cdecl *png_rw_ptr)(png_structp, png_bytep, png_size_t);
typedef void (__cdecl *png_flush_ptr)(png_structp);
typedef void (__cdecl *png_read_status_ptr)(png_structp, png_uint_32, int);
typedef void (__cdecl *png_write_status_ptr)(png_structp, png_uint_32, int);

typedef struct png_color_struct { png_byte red; png_byte green; png_byte blue; } png_color;
typedef png_color* png_colorp;
typedef png_color** png_colorpp;
typedef struct png_color_16_struct {
  png_byte index; png_uint_16 red; png_uint_16 green; png_uint_16 blue; png_uint_16 gray;
} png_color_16;
typedef png_color_16* png_color_16p;
typedef png_color_16** png_color_16pp;
typedef struct png_color_8_struct {
  png_byte red; png_byte green; png_byte blue; png_byte gray; png_byte alpha;
} png_color_8;
typedef png_color_8* png_color_8p;

typedef struct png_info_struct {
  png_uint_32 width;            // 0x00
  png_uint_32 height;           // 0x04
  png_uint_32 valid;            // 0x08
  png_uint_32 rowbytes;         // 0x0c
  png_colorp palette;           // 0x10
  png_uint_16 num_palette;      // 0x14
  png_uint_16 num_trans;        // 0x16
  png_byte bit_depth;           // 0x18
  png_byte color_type;          // 0x19
  png_byte compression_type;    // 0x1a
  png_byte filter_type;         // 0x1b
  png_byte interlace_type;      // 0x1c
  png_byte channels;            // 0x1d
  png_byte pixel_depth;         // 0x1e
  png_byte spare_byte;          // 0x1f
  png_byte signature[8];        // 0x20
  float gamma;                  // 0x28
  png_byte srgb_intent;         // 0x2c
  png_bytep trans;              // 0x30
  png_color_16 trans_values;    // 0x34
} png_info;                     // 0x40
typedef png_info* png_infop;
typedef png_info** png_infopp;

typedef struct png_row_info_struct {
  png_uint_32 width; png_uint_32 rowbytes;
  png_byte color_type; png_byte bit_depth; png_byte channels; png_byte pixel_depth;
} png_row_info;
typedef png_row_info* png_row_infop;

struct png_struct_def {
  jmp_buf jmpbuf;               // 0x00
  png_error_ptr error_fn;       // 0x40
  png_error_ptr warning_fn;     // 0x44
  png_voidp error_ptr;          // 0x48
  png_rw_ptr write_data_fn;     // 0x4c
  png_rw_ptr read_data_fn;      // 0x50
  png_voidp io_ptr;             // 0x54
  png_uint_32 mode;             // 0x58
  png_uint_32 flags;            // 0x5c
  png_uint_32 transformations;  // 0x60
  z_stream zstream;             // 0x64
  png_bytep zbuf;               // 0x9c
  png_size_t zbuf_size;         // 0xa0
  int zlib_level;               // 0xa4
  int zlib_method;              // 0xa8
  int zlib_window_bits;         // 0xac
  int zlib_mem_level;           // 0xb0
  int zlib_strategy;            // 0xb4
  png_uint_32 width;            // 0xb8
  png_uint_32 height;           // 0xbc
  png_uint_32 num_rows;         // 0xc0
  png_uint_32 usr_width;        // 0xc4
  png_uint_32 rowbytes;         // 0xc8
  png_uint_32 irowbytes;        // 0xcc
  png_uint_32 iwidth;           // 0xd0
  png_uint_32 row_number;       // 0xd4
  png_bytep prev_row;           // 0xd8
  png_bytep row_buf;            // 0xdc
  png_bytep sub_row;            // 0xe0
  png_bytep up_row;             // 0xe4
  png_bytep avg_row;            // 0xe8
  png_bytep paeth_row;          // 0xec
  png_row_info row_info;        // 0xf0
  png_uint_32 idat_size;        // 0xfc
  png_uint_32 crc;              // 0x100
  png_colorp palette;           // 0x104
  png_uint_16 num_palette;      // 0x108
  png_uint_16 num_trans;        // 0x10a
  png_byte chunk_name[5];       // 0x10c
  png_byte compression;         // 0x111
  png_byte filter;              // 0x112
  png_byte interlaced;          // 0x113
  png_byte pass;                // 0x114
  png_byte do_filter;           // 0x115
  png_byte color_type;          // 0x116
  png_byte bit_depth;           // 0x117
  png_byte usr_bit_depth;       // 0x118
  png_byte pixel_depth;         // 0x119
  png_byte channels;            // 0x11a
  png_byte usr_channels;        // 0x11b
  png_byte sig_bytes;           // 0x11c
  png_uint_16 filler;           // 0x11e
  png_flush_ptr output_flush_fn;// 0x120
  png_uint_32 flush_dist;       // 0x124
  png_uint_32 flush_rows;       // 0x128
  int gamma_shift;              // 0x12c
  float gamma;                  // 0x130
  float screen_gamma;           // 0x134
  png_bytep gamma_table;        // 0x138
  png_bytep gamma_from_1;       // 0x13c
  png_bytep gamma_to_1;         // 0x140
  png_uint_16pp gamma_16_table; // 0x144
  png_uint_16pp gamma_16_from_1;// 0x148
  png_uint_16pp gamma_16_to_1;  // 0x14c
  png_color_8 sig_bit;          // 0x150
  png_color_8 shift;            // 0x155
  png_bytep trans;              // 0x15c
  png_color_16 trans_values;    // 0x160
  png_read_status_ptr read_row_fn;   // 0x16c
  png_write_status_ptr write_row_fn; // 0x170
  png_bytep palette_lookup;     // 0x174
  png_bytep dither_index;       // 0x178
  png_uint_16p hist;            // 0x17c
  char pad_180[0x19c - 0x180];
};

#define PNG_LIBPNG_VER_STRING "1.0.5"
#define PNG_STRUCT_PNG 1
#define PNG_STRUCT_INFO 2
#define PNG_ZBUF_SIZE 8192
#define PNG_UINT_31_MAX ((png_uint_32)0x7fffffffL)

#define PNG_COLOR_MASK_PALETTE 1
#define PNG_COLOR_MASK_COLOR 2
#define PNG_COLOR_MASK_ALPHA 4
#define PNG_COLOR_TYPE_GRAY 0
#define PNG_COLOR_TYPE_PALETTE (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_PALETTE)
#define PNG_COLOR_TYPE_RGB (PNG_COLOR_MASK_COLOR)
#define PNG_COLOR_TYPE_RGB_ALPHA (PNG_COLOR_MASK_COLOR | PNG_COLOR_MASK_ALPHA)
#define PNG_COLOR_TYPE_GRAY_ALPHA (PNG_COLOR_MASK_ALPHA)
#define PNG_COMPRESSION_TYPE_BASE 0
#define PNG_FILTER_TYPE_BASE 0
#define PNG_INTERLACE_NONE 0
#define PNG_INTERLACE_ADAM7 1
#define PNG_INTERLACE_LAST 2
#define PNG_sRGB_INTENT_LAST 4
#define PNG_MAX_PALETTE_LENGTH 256

#define PNG_INFO_gAMA 0x0001
#define PNG_INFO_sBIT 0x0002
#define PNG_INFO_cHRM 0x0004
#define PNG_INFO_PLTE 0x0008
#define PNG_INFO_tRNS 0x0010
#define PNG_INFO_bKGD 0x0020
#define PNG_INFO_hIST 0x0040
#define PNG_INFO_pHYs 0x0080
#define PNG_INFO_oFFs 0x0100
#define PNG_INFO_tIME 0x0200
#define PNG_INFO_pCAL 0x0400
#define PNG_INFO_sRGB 0x0800

#define PNG_HAVE_IHDR 0x01
#define PNG_HAVE_PLTE 0x02
#define PNG_HAVE_IDAT 0x04
#define PNG_AFTER_IDAT 0x08
#define PNG_HAVE_IEND 0x10
#define PNG_HAVE_gAMA 0x20
#define PNG_HAVE_cHRM 0x40
#define PNG_HAVE_sRGB 0x80

#define PNG_BGR 0x0001
#define PNG_INTERLACE 0x0002
#define PNG_PACK 0x0004
#define PNG_SHIFT 0x0008
#define PNG_SWAP_BYTES 0x0010
#define PNG_INVERT_MONO 0x0020
#define PNG_DITHER 0x0040
#define PNG_BACKGROUND 0x0080
#define PNG_BACKGROUND_EXPAND 0x0100
#define PNG_16_TO_8 0x0400
#define PNG_RGBA 0x0800
#define PNG_EXPAND 0x1000
#define PNG_GAMMA 0x2000
#define PNG_GRAY_TO_RGB 0x4000
#define PNG_FILLER 0x8000L
#define PNG_PACKSWAP 0x10000L
#define PNG_SWAP_ALPHA 0x20000L
#define PNG_STRIP_ALPHA 0x40000L
#define PNG_INVERT_ALPHA 0x80000L
#define PNG_USER_TRANSFORM 0x100000L
#define PNG_RGB_TO_GRAY_ERR 0x200000L
#define PNG_RGB_TO_GRAY_WARN 0x400000L
#define PNG_RGB_TO_GRAY 0x600000L

#define PNG_FLAG_ZLIB_CUSTOM_STRATEGY 0x0001
#define PNG_FLAG_ZLIB_CUSTOM_LEVEL 0x0002
#define PNG_FLAG_ZLIB_CUSTOM_MEM_LEVEL 0x0004
#define PNG_FLAG_ZLIB_CUSTOM_WINDOW_BITS 0x0008
#define PNG_FLAG_ZLIB_CUSTOM_METHOD 0x0010
#define PNG_FLAG_ZLIB_FINISHED 0x0020
#define PNG_FLAG_ROW_INIT 0x0040
#define PNG_FLAG_FILLER_AFTER 0x0080
#define PNG_FLAG_CRC_ANCILLARY_USE 0x0100
#define PNG_FLAG_CRC_ANCILLARY_NOWARN 0x0200
#define PNG_FLAG_CRC_CRITICAL_USE 0x0400
#define PNG_FLAG_CRC_CRITICAL_IGNORE 0x0800
#define PNG_FLAG_FREE_PLTE 0x1000
#define PNG_FLAG_FREE_TRNS 0x2000
#define PNG_FLAG_FREE_HIST 0x4000
#define PNG_FLAG_HAVE_CHUNK_HEADER 0x8000L
#define PNG_FLAG_WROTE_tIME 0x10000L
#define PNG_FLAG_BACKGROUND_IS_GRAY 0x20000L
#define PNG_FLAG_CRC_ANCILLARY_MASK (PNG_FLAG_CRC_ANCILLARY_USE | PNG_FLAG_CRC_ANCILLARY_NOWARN)
#define PNG_FLAG_CRC_CRITICAL_MASK (PNG_FLAG_CRC_CRITICAL_USE | PNG_FLAG_CRC_CRITICAL_IGNORE)
#define PNG_FLAG_CRC_MASK (PNG_FLAG_CRC_ANCILLARY_MASK | PNG_FLAG_CRC_CRITICAL_MASK)

#define PNG_FILTER_VALUE_NONE 0
#define PNG_FILTER_VALUE_SUB 1
#define PNG_FILTER_VALUE_UP 2
#define PNG_FILTER_VALUE_AVG 3
#define PNG_FILTER_VALUE_PAETH 4
#define PNG_FILTER_VALUE_LAST 5

#define PNG_ROWBYTES(pixel_bits, width) \
    ((pixel_bits) >= 8 ? ((width) * (((png_uint_32)(pixel_bits)) >> 3)) : \
    (( ((width) * ((png_uint_32)(pixel_bits))) + 7) >> 3) )

extern "C" void* __cdecl memset(void*, int, unsigned int);
extern "C" void* __cdecl memcpy(void*, const void*, unsigned int);
extern "C" int __cdecl memcmp(const void*, const void*, unsigned int);
extern "C" unsigned int __cdecl strlen(const char*);
#define png_memset memset
#define png_memcpy memcpy
#define png_memcmp memcmp
#define png_strlen strlen
#define png_sizeof sizeof

// the game build points every libpng error/warning message at one string
extern const char png_zlib_error_msg[];
#define PNG_MSG png_zlib_error_msg

extern png_byte png_sig[8];
extern png_byte png_IHDR[5];
extern png_byte png_IDAT[5];
extern png_byte png_IEND[5];
extern png_byte png_PLTE[5];
extern png_byte png_gAMA[5];
extern png_byte png_sRGB[5];
extern png_byte png_tRNS[5];

void* GameMalloc(unsigned int size);
void GameFree(void* p);
void png_error(png_structp png_ptr, png_const_charp error_message);
void png_warning(png_structp png_ptr, png_const_charp warning_message);
void png_chunk_error(png_structp png_ptr, png_const_charp error_message);
void png_chunk_warning(png_structp png_ptr, png_const_charp warning_message);
png_voidp png_create_struct(int type);
void png_destroy_struct(png_voidp struct_ptr);
void png_free(png_structp png_ptr, png_voidp ptr);
png_voidp png_malloc(png_structp png_ptr, png_uint_32 size);
void png_set_error_fn(png_structp png_ptr, png_voidp error_ptr, png_error_ptr error_fn, png_error_ptr warning_fn);
void png_set_read_fn(png_structp png_ptr, png_voidp io_ptr, png_rw_ptr read_data_fn);
voidpf png_zalloc(voidpf png_ptr, uInt items, uInt size);
void png_zfree(voidpf png_ptr, voidpf ptr);
void png_read_data(png_structp png_ptr, png_bytep data, png_size_t length);
int png_sig_cmp(png_bytep sig, png_size_t start, png_size_t num_to_check);
void png_reset_crc(png_structp png_ptr);
void png_calculate_crc(png_structp png_ptr, png_bytep ptr, png_size_t length);
void png_info_init(png_infop info_ptr);
void png_info_destroy(png_structp png_ptr, png_infop info_ptr);
png_uint_32 png_get_uint_32(png_bytep buf);
png_uint_32 png_get_uint_31(png_structp png_ptr, png_bytep buf);
png_uint_16 png_get_uint_16(png_bytep buf);
void png_crc_read(png_structp png_ptr, png_bytep buf, png_size_t length);
int png_crc_finish(png_structp png_ptr, png_uint_32 skip);
int png_crc_error(png_structp png_ptr);
void png_handle_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_PLTE(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_IEND(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_gAMA(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_sRGB(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_tRNS(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_handle_unknown(png_structp png_ptr, png_infop info_ptr, png_uint_32 length);
void png_check_chunk_name(png_structp png_ptr, png_bytep chunk_name);
void png_combine_row(png_structp png_ptr, png_bytep row, int mask);
void png_do_read_interlace(png_row_infop row_info, png_bytep row, int pass, png_uint_32 transformations);
void png_read_filter_row(png_structp png_ptr, png_row_infop row_info, png_bytep row, png_bytep prev_row, int filter);
void png_read_finish_row(png_structp png_ptr);
void png_read_start_row(png_structp png_ptr);
void png_read_transformations(png_structp png_ptr);
void png_init_read_transformations(png_structp png_ptr);
void png_read_update_info(png_structp png_ptr, png_infop info_ptr);
void png_read_transform_info(png_structp png_ptr, png_infop info_ptr);
void png_read_row(png_structp png_ptr, png_bytep row, png_bytep dsp_row);
void png_read_rows(png_structp png_ptr, png_bytepp row, png_bytepp display_row, png_uint_32 num_rows);
void png_read_image(png_structp png_ptr, png_bytepp image);
int png_set_interlace_handling(png_structp png_ptr);
void png_build_gamma_table(png_structp png_ptr);
void png_read_destroy(png_structp png_ptr, png_infop info_ptr, png_infop end_info_ptr);
void png_set_PLTE(png_structp png_ptr, png_infop info_ptr, png_colorp palette, int num_palette);
void png_set_IHDR(png_structp png_ptr, png_infop info_ptr, png_uint_32 width, png_uint_32 height,
   int bit_depth, int color_type, int interlace_type, int compression_type, int filter_type);
void png_set_gAMA(png_structp png_ptr, png_infop info_ptr, double file_gamma);
void png_set_sRGB(png_structp png_ptr, png_infop info_ptr, int intent);
void png_set_sRGB_gAMA_and_cHRM(png_structp png_ptr, png_infop info_ptr, int intent);
void png_set_tRNS(png_structp png_ptr, png_infop info_ptr, png_bytep trans, int num_trans, png_color_16p trans_values);
void png_do_unpack(png_row_infop row_info, png_bytep row);
void png_do_unshift(png_row_infop row_info, png_bytep row, png_color_8p sig_bits);
void png_do_chop(png_row_infop row_info, png_bytep row);
void png_do_read_filler(png_row_infop row_info, png_bytep row, png_uint_32 filler, png_uint_32 flags);
void png_do_gray_to_rgb(png_row_infop row_info, png_bytep row);
void png_do_background(png_row_infop row_info, png_bytep row, png_color_16p trans_values, png_color_16p background,
   png_color_16p background_1, png_bytep gamma_table, png_bytep gamma_from_1, png_bytep gamma_to_1,
   png_uint_16pp gamma_16, png_uint_16pp gamma_16_from_1, png_uint_16pp gamma_16_to_1, int gamma_shift);
void png_do_gamma(png_row_infop row_info, png_bytep row, png_bytep gamma_table, png_uint_16pp gamma_16_table,
   int gamma_shift);
void png_do_expand_palette(png_row_infop row_info, png_bytep row, png_colorp palette, png_bytep trans, int num_trans);
void png_do_expand(png_row_infop row_info, png_bytep row, png_color_16p trans_value);
void png_do_dither(png_row_infop row_info, png_bytep row, png_bytep palette_lookup, png_bytep dither_lookup);
void png_do_invert(png_row_infop row_info, png_bytep row);
void png_do_swap(png_row_infop row_info, png_bytep row);
void png_do_packswap(png_row_infop row_info, png_bytep row);
void png_do_bgr(png_row_infop row_info, png_bytep row);
void png_do_strip_filler(png_row_infop row_info, png_bytep row, png_uint_32 flags);

// pngget.c
png_uint_32 png_get_valid(png_structp png_ptr, png_infop info_ptr, png_uint_32 flag)
{
   if (png_ptr != 0 && info_ptr != 0)
      return(info_ptr->valid & flag);
   else
      return(0);
}

png_uint_32 png_get_rowbytes(png_structp png_ptr, png_infop info_ptr)
{
   if (png_ptr != 0 && info_ptr != 0)
      return(info_ptr->rowbytes);
   else
      return(0);
}

png_byte png_get_channels(png_structp png_ptr, png_infop info_ptr)
{
   if (png_ptr != 0 && info_ptr != 0)
      return(info_ptr->channels);
   else
      return (0);
}

png_bytep png_get_signature(png_structp png_ptr, png_infop info_ptr)
{
   if (png_ptr != 0 && info_ptr != 0)
      return(info_ptr->signature);
   else
      return (0);
}

png_uint_32 png_get_gAMA(png_structp png_ptr, png_infop info_ptr, double *file_gamma)
{
   if (png_ptr != 0 && info_ptr != 0 && (info_ptr->valid & PNG_INFO_gAMA)
      && file_gamma != 0)
   {
      *file_gamma = (double)info_ptr->gamma;
      return (PNG_INFO_gAMA);
   }
   return (0);
}

png_uint_32 png_get_sRGB(png_structp png_ptr, png_infop info_ptr, int *file_srgb_intent)
{
   if (png_ptr != 0 && info_ptr != 0 && (info_ptr->valid & PNG_INFO_sRGB)
      && file_srgb_intent != 0)
   {
      *file_srgb_intent = (int)info_ptr->srgb_intent;
      return (PNG_INFO_sRGB);
   }
   return (0);
}

// FUNCTION: 00bacce9
png_uint_32 png_get_IHDR(png_structp png_ptr, png_infop info_ptr,
   png_uint_32 *width, png_uint_32 *height, int *bit_depth,
   int *color_type, int *interlace_type, int *compression_type,
   int *filter_type)
{
   if (png_ptr != 0 && info_ptr != 0 && width != 0 && height != 0 &&
      bit_depth != 0 && color_type != 0)
   {
      int pixel_depth, channels;
      png_uint_32 rowbytes_per_pixel;

      *width = info_ptr->width;
      *height = info_ptr->height;
      *bit_depth = info_ptr->bit_depth;
      *color_type = info_ptr->color_type;
      if (compression_type != 0)
         *compression_type = info_ptr->compression_type;
      if (filter_type != 0)
         *filter_type = info_ptr->filter_type;
      if (interlace_type != 0)
         *interlace_type = info_ptr->interlace_type;

      /* check for potential overflow of rowbytes */
      if (*color_type == PNG_COLOR_TYPE_PALETTE)
         channels = 1;
      else if (*color_type & PNG_COLOR_MASK_COLOR)
         channels = 3;
      else
         channels = 1;
      if (*color_type & PNG_COLOR_MASK_ALPHA)
         channels++;
      pixel_depth = *bit_depth * channels;
      rowbytes_per_pixel = (pixel_depth + 7) >> 3;
      if ((*width > PNG_UINT_31_MAX/rowbytes_per_pixel))
      {
         png_warning(png_ptr, PNG_MSG);
      }
      return (1);
   }
   return (0);
}

png_uint_32 png_get_PLTE(png_structp png_ptr, png_infop info_ptr, png_colorp *palette,
   int *num_palette)
{
   if (png_ptr != 0 && info_ptr != 0 && (info_ptr->valid & PNG_INFO_PLTE)
       && palette != 0)
   {
      *palette = info_ptr->palette;
      *num_palette = info_ptr->num_palette;
      return (PNG_INFO_PLTE);
   }
   return (0);
}

png_uint_32 png_get_tRNS(png_structp png_ptr, png_infop info_ptr,
   png_bytep *trans, int *num_trans, png_color_16p *trans_values)
{
   png_uint_32 retval = 0;
   if (png_ptr != 0 && info_ptr != 0 && (info_ptr->valid & PNG_INFO_tRNS))
   {
      if (info_ptr->color_type == PNG_COLOR_TYPE_PALETTE)
      {
          if (trans != 0)
          {
             *trans = info_ptr->trans;
             retval |= PNG_INFO_tRNS;
          }
          if (trans_values != 0)
             *trans_values = &(info_ptr->trans_values);
      }
      else
      {
          if (trans_values != 0)
          {
             *trans_values = &(info_ptr->trans_values);
             retval |= PNG_INFO_tRNS;
          }
          if(trans != 0)
             *trans = 0;
      }
      if(num_trans != 0)
      {
         *num_trans = info_ptr->num_trans;
         retval |= PNG_INFO_tRNS;
      }
   }
   return (retval);
}
