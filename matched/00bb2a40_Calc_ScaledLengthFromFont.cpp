// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the height of the box that holds every character at the size of the font, with the addition for bold text.
// NAME: SizedFont_GetBoxHeight
extern "C" double __cdecl ceil(double);
struct Face {
    char pad[0x294];
    short units;
    char gap[16];
    short start, end;
};
struct Font {
    Face* face;
    int reserved;
    float scale;
    unsigned flags;
    char pad[8];
    float extra;
};

// FUNCTION: 00bb2a40
int __stdcall scaledLength(Font* font, float* result) {
    if (!font)
        return 0x80000006;
    short metric = font->face->end - font->face->start;
    if (font->flags & 2)
        metric += (short)ceil(font->extra * 2.0f);
    *result = metric * font->scale / font->face->units;
    return 0;
}
