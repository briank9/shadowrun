// STATUS: MATCH
// DOES: [Data] Decodes a PNG image from memory into a new texture (sizes rounded up to a power of two) and returns the image size and the texture.
// NOTE: the three no-argument getters are __stdcall (/Gz), that decides `push 0` before `lea &tex`
// FLAGS: /O1 /Oy- /Gy /Gz
#include <setjmp.h>
#include <string.h>
#pragma intrinsic(memset)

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
unsigned int png_get_rowbytes(png_struct* p, png_info* i);                       // 0xbacc44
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
unsigned int Util_NextPowerOfTwo(unsigned int n);   // 0xba6ab4
void Image_Downsample2x2Avg(void* dst, unsigned w, unsigned h, int pitch, void* data, unsigned sw, unsigned sh, int spitch);  // 0xba6b7f
int Global_GetNotFlagBit0();             // 0xba4d51
int Global_GetFlagBit9();                // 0xba4d43
int Stub_ReturnZeroB();                  // 0xba4d40

void png_error_fn(png_struct* p, const char* msg);     // 0xba6d6b
void png_warning_fn(png_struct* p, const char* msg);   // 0xba6d77
void png_read_fn(png_struct* p, unsigned char* d, unsigned int n);   // 0xba6d78

struct PngIo { void* buf; unsigned int size; };
struct LockedRect { int Pitch; void* pBits; };
struct ImageInfo { unsigned w, h, d, mips, fmt, type, ff; };

struct Texture { virtual int __stdcall v0(); virtual int __stdcall v1(); virtual int __stdcall Release(); };
struct Device { virtual int __stdcall v0(); virtual int __stdcall v1(); virtual int __stdcall v2(); virtual int __stdcall v3(); virtual int __stdcall v4(); virtual int __stdcall v5(); virtual int __stdcall v6();
 virtual int __stdcall CreateTexture(unsigned w, unsigned h, int levels, int usage, int fmt, int pool, Texture** pp, int sh);
 virtual int __stdcall w0(); virtual int __stdcall w1(); virtual int __stdcall w2(); virtual int __stdcall w3(); virtual int __stdcall w4(); virtual int __stdcall w5(); virtual int __stdcall w6(); virtual int __stdcall w7(); virtual int __stdcall w8(); virtual int __stdcall w9(); virtual int __stdcall w10(); virtual int __stdcall w11(); virtual int __stdcall w12(); virtual int __stdcall w13(); virtual int __stdcall w14(); virtual int __stdcall w15();
 virtual int __stdcall LockRect(Texture* t, int level, LockedRect* lr, void* rect, int flags);
 virtual int __stdcall UnlockRect(Texture* t, int level); };
struct Dims { unsigned w; unsigned h; int rowbytes; };

// FUNCTION: 00ba6dac
long Codec_InitVersioned(void* buf, unsigned int size, Device* dev, Texture** ppTex, ImageInfo* out)
{
    png_struct* png;
    long result;
    png_info* info;
    unsigned int h2;
    Texture* tex;
    unsigned char* tmp;
    int filler;
    unsigned int w2;
    unsigned char** rows;
    int colorType;
    int bitDepth;
    unsigned int w;
    unsigned int h;
    unsigned char* base;
    int pitch;
    unsigned int i;
    PngIo io;

    *ppTex = 0;
    Dims d = {0};
    LockedRect lr = {0};
    png = 0;
    info = 0;
    rows = 0;
    filler = 0;
    tex = 0;
    memset(out, 0, sizeof(ImageInfo));
    tmp = 0;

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
    d.w = w;
    d.h = h;
    d.rowbytes = png_get_rowbytes(png, info);
    w2 = d.w;
    h2 = d.h;
    if (w2 & (w2 - 1))
        w2 = Util_NextPowerOfTwo(w2);
    if (d.h & (d.h - 1))
        h2 = Util_NextPowerOfTwo(d.h);
    if (w2 > 0x800 || h2 > 0x800) {
        result = 0x80004005;
        goto done;
    }
    result = dev->CreateTexture(w2, h2, 1, Global_GetFlagBit9(), 0x15, Global_GetNotFlagBit0(), &tex, 0);
    if (result < 0)
        goto done;
    result = dev->LockRect(tex, 0, &lr, 0, Stub_ReturnZeroB());
    if (result < 0)
        goto done;
    if (w2 == d.w && h2 == d.h) {
        base = (unsigned char*)lr.pBits;
        pitch = lr.Pitch;
    } else {
        tmp = (unsigned char*)Mem_AllocWithFloatConst(d.rowbytes * d.h);
        base = tmp;
        if (tmp == 0) {
            result = 0x8007000e;
            goto done;
        }
        pitch = d.rowbytes;
    }
    rows = (unsigned char**)Mem_AllocWithFloatConst(d.h * 4);
    if (rows == 0) {
        result = 0x8007000e;
        goto done;
    }
    for (i = 0; i < d.h; i++)
        rows[i] = base + i * pitch;
    png_read_image(png, rows);
    if (base == tmp)
        Image_Downsample2x2Avg(lr.pBits, w2, h2, lr.Pitch, tmp, d.w, d.h, d.rowbytes);
done:
    if (lr.pBits)
        dev->UnlockRect(tex, 0);
    if (result < 0) {
        if (tex)
            tex->Release();
    } else {
        out->w = d.w;
        out->h = d.h;
        *ppTex = tex;
    }
    if (png)
        png_destroy_read_struct(&png, &info, 0);
    if (rows)
        SafeFree_Object(rows);
    if (tmp)
        SafeFree_Object(tmp);
    return result;
}
