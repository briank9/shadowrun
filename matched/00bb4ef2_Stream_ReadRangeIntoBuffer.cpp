// STATUS: 82.3% TrueType loca glyph read; original keeps size in edi (spilled to [ebp+8]), ours in eax
// FLAGS: /O1 /Oy- /Gy /Gz
#include <string.h>
#pragma function(memcpy)

struct Buf;
struct FontFile {
    char pad_0[0x10];
    int m_10;
    char m_buf14[0x18];
    int m_2c;
};

struct Font {
    FontFile* file;
    char* base;
    int offset;
    int pad_c;
    unsigned char* loca;
    char pad_14[0x128 - 0x14];
    char* buf;
    unsigned cap;
    char pad_130[0x162 - 0x130];
    short locFormat;
};

char* __stdcall Stream_AllocChunkRing(Font* f, int glyph, unsigned* outSize);
int __stdcall Buf_ReadRangeChecked(void* b, int off, int size, char* dst);
char* __stdcall Mem_AllocWithFloatConst(int size);
void __stdcall SafeFree_Object(char* p);

static __declspec(noinline) unsigned Read_Be32_FromEax(const unsigned char* p) {
    return ((unsigned)p[0] << 24) | ((unsigned)p[1] << 16) | ((unsigned)p[2] << 8) | p[3];
}

// FUNCTION: 00bb4ef2
char* __stdcall Stream_ReadRangeIntoBuffer(Font* f, int glyph, unsigned* outSize)
{
    *outSize = 0;
    if (f->file->m_10)
        return Stream_AllocChunkRing(f, glyph, outSize);
    int start, end;
    if (f->locFormat == 1) {
        const unsigned char* p = f->loca + glyph * 4;
        start = Read_Be32_FromEax(p);
        end = Read_Be32_FromEax(p + 4);
    } else {
        const unsigned char* p = f->loca + glyph * 2;
        start = ((p[0] << 8) | p[1]) * 2;
        end = ((p[2] << 8) | p[3]) * 2;
    }
    if (start >= end)
        return 0;
    int size = end - start;
    if (f->cap < (unsigned)size) {
        int n = ((size >> 8) + 1) * 256;
        if (f->buf) {
            SafeFree_Object(f->buf);
            f->cap = 0;
        }
        f->buf = Mem_AllocWithFloatConst(n);
        if (!f->buf)
            return 0;
        f->cap = n;
    }
    if (!f->file->m_2c) {
        if (Buf_ReadRangeChecked(f->file->m_buf14, f->offset + start, size, f->buf) < 0)
            return 0;
    } else {
        memcpy(f->buf, f->base + start, size);
    }
    *outSize = size;
    return f->buf;
}
