// STATUS: 92.3% by bytes, right size, 10 wrong rows, all in the bounds block at the end (the older version had 74.6% and 12); left: scaleX has to load before the sum, and left + shift is added untruncated and sign-extended once
// FLAGS: /O1 /Oy- /Gy
// FUNCTION: 00bb2518
#include <string.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Word;
struct Face {
    char pad[0x130];
    char table[0x2ac - 0x130];
    unsigned flags;
};
struct Matrix { int a, b, c, d; };
struct Font {
    Face* face;
    char pad4[8];
    unsigned flags;
    float skew, boldX, boldY;
    int valid;
    Matrix m;
    char pad30[0x14];
    Byte* data;
    unsigned capacity;
    Word code;
    short x, y, width, height;
    unsigned glyph;
};
unsigned __stdcall Table_LookupCodeRange(void*, unsigned);
const Byte* __stdcall Stream_ReadRangeIntoBuffer(void*, unsigned, unsigned*);
Word __stdcall Table_GetEntryClamped(void*, unsigned);
void __stdcall Free(void*);
Byte* __stdcall Alloc(unsigned);

#define Read(p) (((p)[0] << 8) | (p)[1])

static __declspec(noinline) int __stdcall ReadCachedEntry(Font* font, unsigned code) {
    if (!font || !font->face || !code) return 0x80000006;
    unsigned glyph = Table_LookupCodeRange(font->face->table, code);
    if (code != font->code || !font->data) {
        unsigned bytes = 0;
        const Byte* p = Stream_ReadRangeIntoBuffer(font->face->table, glyph, &bytes);
        if (bytes > font->capacity) {
            unsigned n = (bytes & ~255u) + 256;
            if (font->data) {
                Free(font->data);
                font->data = 0;
                font->capacity = 0;
                font->code = 0;
                font->glyph = 0;
            }
            font->data = Alloc(n);
            if (!font->data) {
                font->x = 0; font->y = 0; font->width = 0; font->height = 0;
                font->glyph = 0;
                return -8;
            }
            font->capacity = n;
        }
        memcpy(font->data, p, bytes);
        font->code = p ? (Word)code : 0;
        font->glyph = p ? glyph : 0;
        bool b_ = font->code && bytes; if (b_) {
            const Byte* data = font->data;
            int shift = 0;
            short left = Read(data + 2);
            short bottom = Read(data + 4);
            short right = Read(data + 6);
            short top = Read(data + 8);
            if (!(font->face->flags & 2))
                shift = (Word)(Table_GetEntryClamped(font->face->table, glyph) - left);
            if (font->flags & 1) {
                left = (Word)(int)((short)left + (short)bottom / font->skew);
                right = (Word)(int)((short)right + (short)top / font->skew);
            }
            if (font->flags & 2) {
                right += (Word)(int)ceil(font->boldX * 2.0);
                top += (Word)(int)ceil(font->boldY * 2.0);
            }
            unsigned x = left + shift;
            int y = -top;
            int h = top - bottom;
            int w = right + shift - x;
            const Matrix& m = font->m;
            int x0 = (short)x * m.a;
            int y0 = y * m.d;
            int x1 = ((short)x + (short)w) * m.a;
            int y1 = (y + (short)h) * m.d;
            x0 >>= 16; y0 >>= 16;
            x1 = (x1 + 0xffff) >> 16; y1 = (y1 + 0xffff) >> 16;
            font->x = x0; font->y = y0;
            font->width = x1 - x0; font->height = y1 - y0;
        } else {
            font->x = 0; font->y = 0; font->width = 0; font->height = 0;
            if (font->capacity > 0)
                memset(font->data, 0, font->capacity > 10 ? 10 : font->capacity);
        }
    }
    return 0;
}
int Cache(Font* font, unsigned code) { return ReadCachedEntry(font, code); }
// NAME: Table_ReadCachedEntry
// DOES: [HUD] Reads one font glyph into the cached glyph buffer of a font and computes its scaled bounds, with optional slant and bold.
