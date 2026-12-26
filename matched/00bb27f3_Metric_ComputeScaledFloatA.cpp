// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Font] Hands out the line height of a font at its size, with the addition for bold text.
// NAME: SizedFont_GetLineHeight
extern "C" double __cdecl ceil(double);
struct Face {
    char pad[0x294];
    short units;
    char gap[6];
    short metric;
};
struct Font {
    Face* face;
    int reserved;
    float scale;
    unsigned flags;
    char pad[8];
    float extra;
};

// FUNCTION: 00bb27f3
int __stdcall scaledMetric(Font* font, float* result) {
    if (!font || !font->face || !result)
        return 0x80000006;
    short metric = font->face->metric;
    if (font->flags & 2)
        metric += (short)ceil(font->extra * 2.0f);
    *result = metric * font->scale / font->face->units;
    return 0;
}
