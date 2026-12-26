// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Works out the edges of a character in pixels from its outline head, with the additions for slanted and bold text.
// NAME: SizedFont_GetGlyphBox
#include <math.h>

struct Face {
    char pad[0x130];
    char table[0x294 - 0x130];
    short unitsPerEm;
    char pad296[0x2ac - 0x296];
    unsigned flags;
};
struct Font {
    Face* face;
    unsigned field4;
    float size;
    unsigned flags;
    float scale, boldX, boldY;
    char pad1c[0x44 - 0x1c];
    const unsigned char* glyph;
};
int __stdcall Table_ReadCachedEntry(unsigned code);
unsigned __stdcall Table_LookupCodeRange(const void* table, unsigned code);
short __stdcall Table_GetEntryClamped(const void* table, unsigned index);

inline short readShort(const unsigned char* p)
{
    return (short)((p[0] << 8) | p[1]);
}

// FUNCTION: 00bb2b05
int __stdcall Layout_ComputeGridBounds(Font* f, unsigned code, int* xMin, int* yMin, int* xMax, int* yMax)
{
    if (!f || !f->face)
        return 0x80000006;
    int result = Table_ReadCachedEntry(code);
    if (result)
        return result;

    short left, bottom, right, top;
    const unsigned char* data = f->glyph;
    if (data && (short)((*(volatile const unsigned char*)data << 8) | data[1])) {
        short adjust = 0;
        left = readShort(data + 2);
        bottom = readShort(data + 4);
        right = readShort(data + 6);
        top = readShort(data + 8);

        if (!(f->face->flags & 2)) {
            unsigned index = Table_LookupCodeRange(f->face->table, code);
            adjust = Table_GetEntryClamped(f->face->table, index) - left;
        }
        if (f->flags & 1) {
            left = (short)(left + bottom / f->scale);
            right = (short)(right + top / f->scale);
        }
        if (f->flags & 2) {
            right += (short)ceil(f->boldX * 2.0);
            top += (short)ceil(f->boldY * 2.0);
        }
        double units = f->face->unitsPerEm;
        left = (short)floor((left + adjust) * f->size / units);
        bottom = (short)floor(bottom * f->size / units);
        right = (short)ceil((right + adjust) * f->size / units + 1.0);
        top = (short)ceil(top * f->size / f->face->unitsPerEm + 1.0);
    } else {
        left = 0;
        bottom = 0;
        right = 0;
        top = 0;
    }
    if (xMin) *xMin = left;
    if (yMin) *yMin = bottom;
    if (xMax) *xMax = right;
    if (yMax) *yMax = top;
    return 0;
}
