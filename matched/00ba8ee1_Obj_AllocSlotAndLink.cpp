// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Finds a place in the texture pages for a letter, making room or adding a page when needed, and lets the font engine paint it.
// NAME: XuiFont_RenderGlyph
typedef unsigned short Word;
struct Texture;
struct Glyph;
struct Page { int face; };
struct Region {
    Page* page;
    Glyph* glyph;
    char pad8[0x18];
    Word x, y, width, height;
};
struct Glyph {
    Word id;
    float advance;
    char pad8[0x10];
    Region* region;
    int field1c;
    void* data;
    char pad24[0xa];
    Word x, y, width, height;
    float u0, v0, u1, v1;
    char pad48[0xd];
    bool active;
    void Touch();
};
struct Renderer {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual long Render(void* font, Word id, Texture* texture, int page, Word x, Word y,
                        Word width, Word height, int marginX, int marginY);
};
extern Renderer* g_renderer;
extern bool g_cacheEnabled;
long __stdcall ClearAndFill(Texture* texture, Glyph* glyph);
float __stdcall Xui_Floorf(float f);

struct GlyphCache {
    char pad[0x24];
    void* font;
    char pad28[0x14];
    Texture* texture;
    char pad40[6];
    Word textureWidth, textureHeight;
    Region* FindOrSplit(Word size);
    Region* SplitFreeBlock(Word size);
    void Flush();
    long Grow();
    void InsertSorted(Region* region);
    void Append(Glyph* glyph);
    long AllocSlotAndLink(Glyph* glyph);
};

// FUNCTION: 00ba8ee1
long GlyphCache::AllocSlotAndLink(Glyph* glyph)
{
    if (!glyph->region && !glyph->data && g_cacheEnabled) {
        float advance = glyph->advance;
        Word size = (Word)(Xui_Floorf(advance) + 1.0f + 6.0f);
        if (size % 16)
            size += 16 - size % 16;
        glyph->region = FindOrSplit(size);
        if (!glyph->region) {
            glyph->region = SplitFreeBlock(size);
            if (!glyph->region) {
                Flush();
                glyph->region = FindOrSplit(size);
                if (!glyph->region) {
                    long hr = Grow();
                    if (hr < 0)
                        return hr;
                    glyph->region = FindOrSplit(size);
                    if (!glyph->region)
                        return 0x80004005;
                }
            }
        }

        glyph->region->glyph = glyph;
        glyph->x = glyph->region->x + 3 + (glyph->id == 0xfffe);
        glyph->y = glyph->region->y + 2;
        advance = glyph->advance;
        glyph->width = (Word)(Xui_Floorf(advance) + 1.0f);
        glyph->height = glyph->region->height - 4;
        if (glyph->id == 0xfffe) {
            ClearAndFill(texture, glyph);
        } else {
            Renderer* renderer = g_renderer;
            Region* r = glyph->region;
            long hr = renderer->Render(font, glyph->id, texture, r->page->face,
                                         r->x, r->y, r->width, r->height, 3, 2);
            if (hr < 0) {
                InsertSorted(glyph->region);
                glyph->region = 0;
                return hr;
            }
        }
        glyph->u0 = (float)glyph->x / textureWidth;
        glyph->v0 = (float)glyph->y / textureHeight;
        glyph->u1 = (float)(glyph->x + glyph->width) / textureWidth;
        glyph->v1 = (float)(glyph->y + glyph->height) / textureHeight;
        glyph->active = true;
        glyph->Touch();
        Append(glyph);
    } else {
        glyph->active = true;
        glyph->Touch();
    }
    return 0;
}
