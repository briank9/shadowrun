// STATUS: MATCH
// FLAGS: /O1 /Gy /Gz
// DOES: [Image] Lets the PNG library reduce a picture to a small palette: builds a smaller palette when needed and the table to look up the nearest colour.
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

// pngrtran.c: png_set_dither
extern "C" int __cdecl abs(int);
#pragma intrinsic(abs)
#define PNG_DITHER_RED_BITS 5
#define PNG_DITHER_GREEN_BITS 5
#define PNG_DITHER_BLUE_BITS 5
#define PNG_COLOR_DIST(c1, c2) (abs((int)((c1).red) - (int)((c2).red)) + \
   abs((int)((c1).green) - (int)((c2).green)) + \
   abs((int)((c1).blue) - (int)((c2).blue)))

typedef struct png_dsort_struct
{
   struct png_dsort_struct * next;
   png_byte left;
   png_byte right;
} png_dsort;
typedef png_dsort * png_dsortp;
typedef png_dsort * * png_dsortpp;

// FUNCTION: 00bad0ab
void png_set_dither(png_structp png_ptr, png_colorp palette,
   int num_palette, int maximum_colors, png_uint_16p histogram,
   int full_dither)
{
   png_ptr->transformations |= PNG_DITHER;

   if (!full_dither)
   {
      int i;

      png_ptr->dither_index = (png_bytep)png_malloc(png_ptr,
         (png_uint_32)(num_palette * sizeof (png_byte)));
      for (i = 0; i < num_palette; i++)
         png_ptr->dither_index[i] = (png_byte)i;
   }

   if (num_palette > maximum_colors)
   {
      if (histogram != 0)
      {
         int i;
         png_bytep sort;

         sort = (png_bytep)png_malloc(png_ptr, (png_uint_32)(num_palette
            * sizeof (png_byte)));

         for (i = 0; i < num_palette; i++)
            sort[i] = (png_byte)i;

         for (i = num_palette - 1; i >= maximum_colors; i--)
         {
            int done;
            int j;

            done = 1;
            for (j = 0; j < i; j++)
            {
               if (histogram[sort[j]] < histogram[sort[j + 1]])
               {
                  png_byte t;

                  t = sort[j];
                  sort[j] = sort[j + 1];
                  sort[j + 1] = t;
                  done = 0;
               }
            }
            if (done)
               break;
         }

         if (full_dither)
         {
            int j = num_palette;

            for (i = 0; i < maximum_colors; i++)
            {
               if ((int)sort[i] >= maximum_colors)
               {
                  do
                     j--;
                  while ((int)sort[j] >= maximum_colors);
                  palette[i] = palette[j];
               }
            }
         }
         else
         {
            int j = num_palette;

            for (i = 0; i < maximum_colors; i++)
            {
               if ((int)sort[i] >= maximum_colors)
               {
                  png_color tmp_color;

                  do
                     j--;
                  while ((int)sort[j] >= maximum_colors);

                  tmp_color = palette[j];
                  palette[j] = palette[i];
                  palette[i] = tmp_color;
                  png_ptr->dither_index[j] = (png_byte)i;
                  png_ptr->dither_index[i] = (png_byte)j;
               }
            }

            for (i = 0; i < num_palette; i++)
            {
               if ((int)png_ptr->dither_index[i] >= maximum_colors)
               {
                  int min_d, k, min_k, d_index;

                  d_index = png_ptr->dither_index[i];
                  min_d = PNG_COLOR_DIST(palette[d_index], palette[0]);
                  for (k = 1, min_k = 0; k < maximum_colors; k++)
                  {
                     int d;

                     d = PNG_COLOR_DIST(palette[d_index], palette[k]);

                     if (d < min_d)
                     {
                        min_d = d;
                        min_k = k;
                     }
                  }
                  png_ptr->dither_index[i] = (png_byte)min_k;
               }
            }
         }
         png_free(png_ptr, sort);
      }
      else
      {
         int i;
         int max_d;
         int num_new_palette;
         png_dsortpp hash;
         png_bytep index_to_palette;
         png_bytep palette_to_index;

         index_to_palette = (png_bytep)png_malloc(png_ptr,
            (png_uint_32)(num_palette * sizeof (png_byte)));
         palette_to_index = (png_bytep)png_malloc(png_ptr,
            (png_uint_32)(num_palette * sizeof (png_byte)));

         for (i = 0; i < num_palette; i++)
         {
            index_to_palette[i] = (png_byte)i;
            palette_to_index[i] = (png_byte)i;
         }

         hash = (png_dsortpp)png_malloc(png_ptr, (png_uint_32)(769 *
            sizeof (png_dsortp)));
         for (i = 0; i < 769; i++)
            hash[i] = 0;

         num_new_palette = num_palette;

         max_d = 96;

         while (num_new_palette > maximum_colors)
         {
            for (i = 0; i < num_new_palette - 1; i++)
            {
               int j;

               for (j = i + 1; j < num_new_palette; j++)
               {
                  int d;

                  d = PNG_COLOR_DIST(palette[i], palette[j]);

                  if (d <= max_d)
                  {
                     png_dsortp t;

                     t = (png_dsortp)png_malloc(png_ptr, (png_uint_32)(sizeof
                         (png_dsort)));
                     t->next = hash[d];
                     t->left = (png_byte)i;
                     t->right = (png_byte)j;
                     hash[d] = t;
                  }
               }
            }

            for (i = 0; i <= max_d; i++)
            {
               if (hash[i] != 0)
               {
                  png_dsortp p;

                  for (p = hash[i]; p; p = p->next)
                  {
                     if ((int)index_to_palette[p->left] < num_new_palette &&
                        (int)index_to_palette[p->right] < num_new_palette)
                     {
                        int j, next_j;

                        if (num_new_palette & 0x01)
                        {
                           j = p->left;
                           next_j = p->right;
                        }
                        else
                        {
                           j = p->right;
                           next_j = p->left;
                        }

                        num_new_palette--;
                        palette[index_to_palette[j]] = palette[num_new_palette];
                        if (!full_dither)
                        {
                           int k;

                           for (k = 0; k < num_palette; k++)
                           {
                              if (png_ptr->dither_index[k] ==
                                 index_to_palette[j])
                                 png_ptr->dither_index[k] =
                                    index_to_palette[next_j];
                              if ((int)png_ptr->dither_index[k] ==
                                 num_new_palette)
                                 png_ptr->dither_index[k] =
                                    index_to_palette[j];
                           }
                        }

                        index_to_palette[palette_to_index[num_new_palette]] =
                           index_to_palette[j];
                        palette_to_index[index_to_palette[j]] =
                           palette_to_index[num_new_palette];

                        index_to_palette[j] = (png_byte)num_new_palette;
                        palette_to_index[num_new_palette] = (png_byte)j;
                     }
                     if (num_new_palette <= maximum_colors)
                        break;
                  }
                  if (num_new_palette <= maximum_colors)
                     break;
               }
            }

            for (i = 0; i < 769; i++)
            {
               if (hash[i] != 0)
               {
                  png_dsortp p = hash[i];
                  while (p)
                  {
                     png_dsortp t;

                     t = p->next;
                     png_free(png_ptr, p);
                     p = t;
                  }
               }
               hash[i] = 0;
            }
            max_d += 96;
         }
         png_free(png_ptr, hash);
         png_free(png_ptr, palette_to_index);
         png_free(png_ptr, index_to_palette);
      }
      num_palette = maximum_colors;
   }
   if (png_ptr->palette == 0)
   {
      png_ptr->palette = palette;
   }
   png_ptr->num_palette = (png_uint_16)num_palette;

   if (full_dither)
   {
      int i;
      png_bytep distance;
      int total_bits = PNG_DITHER_RED_BITS + PNG_DITHER_GREEN_BITS +
         PNG_DITHER_BLUE_BITS;
      int num_red = (1 << PNG_DITHER_RED_BITS);
      int num_green = (1 << PNG_DITHER_GREEN_BITS);
      int num_blue = (1 << PNG_DITHER_BLUE_BITS);
      png_size_t num_entries = ((png_size_t)1 << total_bits);

      png_ptr->palette_lookup = (png_bytep )png_malloc(png_ptr,
         (png_uint_32)(num_entries * sizeof (png_byte)));

      png_memset(png_ptr->palette_lookup, 0, num_entries * sizeof (png_byte));

      distance = (png_bytep)png_malloc(png_ptr, (png_uint_32)(num_entries *
         sizeof(png_byte)));

      png_memset(distance, 0xff, num_entries * sizeof(png_byte));

      for (i = 0; i < num_palette; i++)
      {
         int ir, ig, ib;
         int r = (palette[i].red >> (8 - PNG_DITHER_RED_BITS));
         int g = (palette[i].green >> (8 - PNG_DITHER_GREEN_BITS));
         int b = (palette[i].blue >> (8 - PNG_DITHER_BLUE_BITS));

         for (ir = 0; ir < num_red; ir++)
         {
            int dr = abs(ir - r);
            int index_r = (ir << (PNG_DITHER_BLUE_BITS + PNG_DITHER_GREEN_BITS));

            for (ig = 0; ig < num_green; ig++)
            {
               int dg = abs(ig - g);
               int dt = dr + dg;
               int dm = ((dr > dg) ? dr : dg);
               int index_g = index_r | (ig << PNG_DITHER_BLUE_BITS);

               for (ib = 0; ib < num_blue; ib++)
               {
                  int d_index = index_g | ib;
                  int db = abs(ib - b);
                  int dmax = ((dm > db) ? dm : db);
                  int d = dmax + dt + db;

                  if (d < (int)distance[d_index])
                  {
                     distance[d_index] = (png_byte)d;
                     png_ptr->palette_lookup[d_index] = (png_byte)i;
                  }
               }
            }
         }
      }

      png_free(png_ptr, distance);
   }
}
