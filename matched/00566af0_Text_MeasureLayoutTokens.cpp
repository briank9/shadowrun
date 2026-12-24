// STATUS: MATCH
// DOES: [UI] Measures how wide and how high a text will be on the screen.
// NAME: Elemental::TextPrimitive::MeasureText
struct Glyph {
    int pad[4];
    float offset;
    float width;
    float advance;
};
struct Font {
    float height;
    float pad[2];
    float lineHeight;
    wchar_t maxChar;
    unsigned short* indices;
    int pad2;
    Glyph* glyphs;
    const Glyph* lookup(wchar_t c) const {
        if (c <= maxChar) {
            unsigned short index = indices[c];
            if (index) return &glyphs[index];
        }
        return glyphs;
    }
};
namespace Elemental {
struct TextPrimitive {
    char pad[0x104];
    float scaleX, scaleY;
    char pad2[0x24];
    Font* font;
    char pad3[0x18];
    wchar_t single[2];
    const wchar_t* ParseButtonName(const wchar_t*, const wchar_t**);
    int MeasureLayoutTokens(const wchar_t*, float*, float*, int);
};

// FUNCTION: 00566af0
int TextPrimitive::MeasureLayoutTokens(const wchar_t* text, float* width, float* height, int firstLineOnly) {
    if (!text || !width || !height) return 0x80070057;
    *width = 0.0f;
    *height = 0.0f;
    float x = 0.0f;
    float y = font->height;
    wchar_t ch;
    while ((ch = *text) != 0) {
        const wchar_t* token;
        const wchar_t* parsed = 0;
        if (ch == L'%' && text[1] == L'[') {
            text = ParseButtonName(text + 2, &parsed) + 1;
            token = parsed;
        } else {
            single[0] = ch;
            single[1] = 0;
            token = single;
            ++text;
        }
        while (*token) {
            wchar_t c = *token++;
            if (c == L'\n') {
                if (firstLineOnly) return 0;
                x = 0.0f;
                y += font->lineHeight;
            }
            const Glyph* glyph = font->lookup(c);
            x += glyph->offset;
            x += glyph->advance;
            if (x > *width) *width = x;
            if (y > *height) *height = y;
        }
    }
    *width *= scaleX;
    *height *= scaleY;
    return 0;
}
}
