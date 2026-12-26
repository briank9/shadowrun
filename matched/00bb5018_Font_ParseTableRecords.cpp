// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy /Gz
// DOES: [Font] Reads the tables of a font file: name, measures, character table, places and widths of the glyphs; an error when one is missing.
// NAME: FontFile_ParseTables
#include <string.h>
#pragma intrinsic(memcpy)
typedef unsigned char Byte;
typedef unsigned short Word;
typedef const Byte* Data;

struct FontFile {
    char pad0[0x10];
    int type;
    char pad14[0x18];
    int resident;
};

struct Font {
    FontFile* file;
    Data glyphData;
    unsigned glyphOffset, glyphSize;
    Data locations;
    unsigned locationSize;
    Data chunks;
    unsigned chunkSize;
    Byte xttf[256];
    unsigned xttfVersion;
    Byte pad124[12];
    Data metrics;
    unsigned metricsSize;
    Data cmap;
    Word name[19];
    short locFormat;
    Word emSize, numGlyphs;
    short ascent, descent, lineHeight;
    Word maxAdvance, metricCount;
    short minX, maxX, minY, maxY;
    Word style, flags;
};

static __declspec(noinline) unsigned Read_Be32_FromEax(Data p) {
    return ((unsigned)p[0] << 24) | ((unsigned)p[1] << 16) | ((unsigned)p[2] << 8) | p[3];
}

static __forceinline Word ReadWord(Data p) { return (Word)((p[0] << 8) | p[1]); }
#define BE16(p) (((p)[0] << 8) | (p)[1])
#define TAG(s) (strncmp((const char*)entry, s, 4) == 0)

// FUNCTION: 00bb5018
int __stdcall Font_ParseTableRecords(Font* font, Data data, unsigned size)
{
    int tables = (short)(data[4] << 8) | data[5];
    for (int t = 0; t < tables; ++t) {
        Data entry = data + 12 + t * 16;
        unsigned offset = Read_Be32_FromEax(entry + 8);
        unsigned length = Read_Be32_FromEax(entry + 12);
        Data p = data + offset;
        if (TAG("name")) {
            Word count = BE16(p + 2);
            Data storage = p + BE16(p + 4);
            p += 6;
            Data names = p;
            Data rec = names;
            for (int i = 0; i < count; p += 12, rec += 12, ++i) {
                Data s = rec + 11;
                Word len = (short)BE16(rec + 8) >> 1;
                Word start = (s[-1] << 8) | s[0];
                Word platform = (p[0] << 8) | rec[1];
                Word language = BE16(rec + 4);
                Word nameId = BE16(rec + 6);
                if (platform == 3 && (language & 0x3ff) == 9 && nameId == 1) {
                    if (len >= 19) len = 18;
                    Data src = storage + start;
                    Word* dst = font->name;
                    for (int j = 0; j < len; ++j) { *dst++ = BE16(src); src += 2; }
                    *dst = 0;
                    break;
                }
            }
        } else if (TAG("glyf") || TAG("xglf")) {
            font->glyphSize = length;
            font->glyphOffset = offset;
            if (font->file->resident)
                font->glyphData = p;
        } else if (TAG("head")) {
            if (Read_Be32_FromEax(p + 12) != 0x5f0f3cf5)
                return -1;
            font->flags = ReadWord(p + 16);
            font->emSize = ReadWord(p + 18);
            font->minX = ReadWord(p + 36);
            font->minY = BE16(p + 38);
            font->maxX = BE16(p + 40);
            font->maxY = ReadWord(p + 42);
            font->style = ReadWord(p + 44) & 3;
            font->locFormat = ReadWord(p + 50);
        } else if (TAG("hhea")) {
            font->ascent = ReadWord(p + 4);
            font->descent = ReadWord(p + 6);
            font->lineHeight = font->ascent - font->descent + ReadWord(p + 8);
            font->maxAdvance = ReadWord(p + 10);
            font->metricCount = ReadWord(p + 34);
        } else if (TAG("cmap")) {
            Word count = ReadWord(p + 2);
            Data base = p;
            p += 4;
            for (int i = 0; i < count; ++i, p += 8) {
                Data map = base + Read_Be32_FromEax(p + 4);
                Word format = ReadWord(map);
                if (format == 0) font->cmap = map;
                if (format == 4) font->cmap = map;
            }
        } else if (TAG("loca") || TAG("xloc")) {
            font->locations = p;
            font->locationSize = length;
        } else if (TAG("hmtx")) {
            font->metrics = p;
            font->metricsSize = length;
        } else if (TAG("xchk")) {
            font->chunks = p;
            font->chunkSize = length;
        } else if (TAG("xttf")) {
            font->xttfVersion = (((unsigned)BE16(p + 4) << 8 | p[6]) << 8) | p[7];
            memcpy(font->xttf, p + 8, 256);
        }
    }
    if (!font->locations || !font->glyphSize || !font->cmap)
        return -1;
    if (font->file->type && (!font->chunks || !font->chunkSize))
        return -1;
    font->numGlyphs = ((font->file->type == 1 || font->locFormat == 1)
        ? font->locationSize / 4 : font->locationSize / 2) - 1;
    return 0;
}
