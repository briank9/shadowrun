// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Adds up the widths of the letters up to the next place where the line may be broken, or up to the end of the line.
// NAME: XuiFont_MeasureWord
struct Glyph { unsigned short id, width; };
struct Font {
    bool isBreak(wchar_t, wchar_t, int);
    Glyph* glyph(wchar_t, int, int);
    unsigned measureLineWidth(const wchar_t*, bool, int);
};

// FUNCTION: 00ba9a91
unsigned Font::measureLineWidth(const wchar_t* text, bool wholeLine, int mode) {
    int width = 0;
    wchar_t prev = 0;
    while (*text) {
        if (!wholeLine && isBreak(*(const volatile wchar_t*)text, prev, mode)) break;
        if (*text == L'\n' || *text == L'\r') break;
        Glyph* g = glyph(*text, 0, 0);
        if (g)
            width += g->width;
        prev = *text++;
    }
    return width;
}
