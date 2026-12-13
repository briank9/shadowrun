// STATUS: 47.8% 642 vs 634 bytes. Font cache and scaled glyph bounds, stack slots and register selection differ during big-endian reads and fixed-point scaling.
// FLAGS: /O1 /Oy- /Gy
#include <string.h>
#include <math.h>
typedef unsigned char Byte;
typedef unsigned short Word;
struct Face {
    char pad[0x130];
    char table[0x2ac - 0x130];
    unsigned flags;
};
struct Font {
    Face* face;
    char pad4[8];
    unsigned flags;
    float skew, boldX, boldY;
    int valid;
    int scaleX, m1, m2, scaleY;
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

__forceinline Word Read(const Byte* p) { return (Word)((p[0] << 8) | p[1]); }

// FUNCTION: 00bb2518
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
        if (font->code && bytes) {
            const Byte* data = font->data;
            short left = Read(data + 2);
            short bottom = Read(data + 4);
            // The original reuses the code argument slot for the right edge.
            unsigned& right = code;
            right = Read(data + 6);
            short top = Read(data + 8);
            short shift = 0;
            if (!(font->face->flags & 2))
                shift = Table_GetEntryClamped(font->face->table, glyph) - left;
            if (font->flags & 1) {
                left = (short)(left + bottom / font->skew);
                right = (Word)((short)right + top / font->skew);
            }
            if (font->flags & 2) {
                right = (Word)(right + (short)ceil(font->boldX * 2.0));
                top += (short)ceil(font->boldY * 2.0);
            }
            left += shift;
            int x = left, y = (short)-top;
            short w = (short)right + shift - left, h = top - bottom;
            int x0 = (x * font->scaleX) >> 16;
            int y0 = (y * font->scaleY) >> 16;
            int x1 = ((x + w) * font->scaleX + 65535) >> 16;
            int y1 = ((y + h) * font->scaleY + 65535) >> 16;
            font->x = x0;
            font->y = y0;
            font->width = x1 - x0;
            font->height = y1 - y0;
        } else {
            font->x = 0; font->y = 0; font->width = 0; font->height = 0;
            if (font->capacity)
                memset(font->data, 0, font->capacity < 10 ? font->capacity : 10);
        }
    }
    return 0;
}
int Cache(Font* font, unsigned code) { return ReadCachedEntry(font, code); }
