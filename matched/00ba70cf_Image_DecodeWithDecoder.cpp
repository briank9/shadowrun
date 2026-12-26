// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Image] Decodes a PNG picture from memory to 32-bit pixels and hands out its width and height.
// NAME: XuiPng_Decode
#include <setjmp.h>

struct png_struct { jmp_buf jmpbuf; };
struct png_info;
typedef void (__stdcall *png_error_ptr)(png_struct*, const char*);
typedef void (__stdcall *png_rw_ptr)(png_struct*, unsigned char*, unsigned int);

int png_sig_cmp(void* sig, unsigned int start, unsigned int num);                 // 0xbaef69
png_struct* png_create_read_struct(const char* ver, void* err_ptr, png_error_ptr e, png_error_ptr w);   // 0xbac237
png_info* png_create_info_struct(png_struct* p);                                 // 0xbaf0bb
void png_set_read_fn(png_struct* p, void* io, png_rw_ptr fn);                    // 0xbaeef7
void png_read_info(png_struct* p, png_info* i);                                  // 0xbac3d1
unsigned int png_get_IHDR(png_struct* p, png_info* i, unsigned int* w, unsigned int* h, int* bd, int* ct, int* il, int* cm, int* fm);   // 0xbacce9
unsigned int png_get_valid(png_struct* p, png_info* i, unsigned int flag);       // 0xbacc27
void png_set_tRNS_to_alpha(png_struct* p);       // 0xbad73f
void png_set_strip_16(png_struct* p);            // 0xbad09d
void png_set_expand(png_struct* p);              // 0xbad715
void png_set_gray_to_rgb(png_struct* p);         // 0xbad74d
void png_set_bgr(png_struct* p);                 // 0xbace59
void png_set_filler(png_struct* p, unsigned int filler, int flags);   // 0xbaceca
void png_read_update_info(png_struct* p, png_info* i);               // 0xbac524
void png_read_image(png_struct* p, unsigned char** rows);            // 0xbac941
void png_destroy_read_struct(png_struct** p, png_info** i, png_info** e);   // 0xbacbaa
void* Mem_AllocWithFloatConst(int size);         // 0x427700
void SafeFree_Object(void* p);                   // 0x427720

void png_error_fn(png_struct* p, const char* msg);     // 0xba6d6b
void png_warning_fn(png_struct* p, const char* msg);   // 0xba6d77
void png_read_fn(png_struct* p, unsigned char* d, unsigned int n);   // 0xba6d78

struct PngIo { void* buf; unsigned int size; };

// FUNCTION: 00ba70cf
long Image_DecodeWithDecoder(void* buf, unsigned int size, unsigned char* dst, unsigned int dstSize, unsigned int stride, unsigned int* outSize)
{
    long result;
    png_struct* png;
    png_info* info;
    int filler;
    unsigned int h;
    unsigned char** rows;
    int colorType;
    int bitDepth;
    unsigned int w;
    PngIo io;
    unsigned int i;

    png = 0;
    info = 0;
    rows = 0;
    filler = 0;
    result = 0;

    if (png_sig_cmp(buf, 0, size) != 0) {
        result = 0x80004005;
        goto done;
    }
    png = png_create_read_struct("1.0.5", 0, png_error_fn, png_warning_fn);
    if (png == 0) {
        result = 0x8007000e;
        goto done;
    }
    info = png_create_info_struct(png);
    if (info == 0) {
        result = 0x8007000e;
        goto done;
    }
    if (setjmp(png->jmpbuf)) {
        result = 0x80004005;
        goto done;
    }
    io.buf = buf;
    io.size = size;
    png_set_read_fn(png, &io, png_read_fn);
    png_read_info(png, info);
    png_get_IHDR(png, info, &w, &h, &bitDepth, &colorType, 0, 0, 0);
    if (png_get_valid(png, info, 0x10))
        png_set_tRNS_to_alpha(png);
    png_set_strip_16(png);
    switch (colorType) {
    case 0:
    case 4:
        if (bitDepth < 8)
            png_set_expand(png);
        png_set_gray_to_rgb(png);
        filler = 1;
        break;
    case 2:
        filler = 1;
        break;
    case 3:
        png_set_expand(png);
        filler = 1;
        break;
    case 6:
        break;
    default:
        result = 0x8030002c;
        goto done;
    }
    png_set_bgr(png);
    if (filler)
        png_set_filler(png, 0xff, 1);
    png_read_update_info(png, info);
    outSize[0] = w;
    outSize[1] = h;
    if (dstSize < w * h * 4)
        goto inval;
    if (stride < w * 4) {
inval:
        result = 0x80070057;
        goto done;
    }
    rows = (unsigned char**)Mem_AllocWithFloatConst(h * 4);
    if (rows == 0) {
        result = 0x8007000e;
        goto done;
    }
    for (i = 0; i < h; i++) {
        rows[i] = dst + i * stride;
    }
    png_read_image(png, rows);
done:
    if (png)
        png_destroy_read_struct(&png, &info, 0);
    if (rows)
        SafeFree_Object(rows);
    return result;
}
