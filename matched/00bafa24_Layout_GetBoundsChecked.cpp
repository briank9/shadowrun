// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Hands out the edges and the pen step of a character of the built-in font engine; virtual function 0F in the vtable 00ff38c0.
// NAME: XuiBuiltinFontRenderer_GetCharMetrics
struct Bounds { float left, top, right, bottom, advance; };
struct Font {
    int getBounds(int, int, float*, float*, float*, float*);
    float getAdvance(int, int);
};
struct Layout {
    int data;
    bool ready;
    char pad[15];
    int size;
    int getBoundsChecked(Font*, int, Bounds*);
};

// FUNCTION: 00bafa24
int Layout::getBoundsChecked(Font* font, int glyph, Bounds* bounds) {
    int result;
    if (!font || !bounds)
        result = 0x80070057;
    else if (!ready)
        result = 0x8000ffff;
    else {
        result = font->getBounds(glyph, size, &bounds->left, &bounds->top,
                                 &bounds->right, &bounds->bottom);
        bounds->advance = font->getAdvance(glyph, size);
    }
    return result;
}
