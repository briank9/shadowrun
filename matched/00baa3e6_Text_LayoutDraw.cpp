// STATUS: MATCH
// FLAGS: /O1 /Gy /GS-
extern "C" double __cdecl floor(double);
extern "C" unsigned __cdecl wcslen(const wchar_t*);
#pragma intrinsic(wcslen)
float __stdcall XuiCeilF(float value);       // 0xb88132
static __forceinline float CeilF(float v) { return XuiCeilF(v); }
void* __stdcall Mem_Alloc(unsigned size);    // 0x427700
void __stdcall Mem_Free(void* p);            // 0x427720
void __stdcall Mem_Touch(void* p);           // 0x427760

struct IRect { int left, top, right, bottom; };
struct Rc { float l, t, r, b; };
struct Vtx { float x, y, u, v; };
__declspec(noalias) int __stdcall AddQuad(const Rc* pos, const Rc* uv, Vtx* v, int size);   // 0xba77cb

struct Texture;
struct Page { Texture* tex; };
struct Region { Page* page; };
struct Glyph {
    wchar_t id;
    unsigned short advance;
    float f4;
    float bearing;             // +0x08
    char padc[0xc];
    Region* region;            // +0x18
    bool image;                // +0x1c
    Texture* tex;              // +0x20
    char pad24[8];
    unsigned short align;      // +0x2c
    unsigned short x, y, width, height;   // +0x2e
    float u0, v0, u1, v1;      // +0x38
};
struct Renderer { char pad_0[0xc8]; unsigned color; };
struct GlyphRun { wchar_t id; int shadow; unsigned color; float x, y; };   // 0x14 bytes

extern bool g_batchVerts;      // 0x1988bd4
extern Vtx* g_verts;           // 0x1988bd0

__forceinline float __cdecl floorf(float _X) { return ((float)floor((double)_X)); }
struct Font {
    char pad_0[8];
    unsigned style;            // +0x08
    char pad_c[8];
    bool ready;                // +0x14
    char pad_15[0x1f];
    float offset;              // +0x34
    char pad_38[0x10];
    unsigned short pageHeight; // +0x48
    char pad_4a[0x9a];
    float ascent;              // +0xe4
    float descent;             // +0xe8

    int GetLineHeight(int size);                                   // 0xba7c18
    int CharWidth(wchar_t c);                                      // 0xba9af6
    Glyph* GetOrCreate(wchar_t id, float* base, Font** font);      // 0xba92f6
    long AllocSlotAndLink(Glyph* g);                               // 0xba8ee1
    __declspec(noalias) int SplitLine(const wchar_t** text, unsigned flags, int remain, int width, int* length, int* lineWidth, const wchar_t** next, int* clipped);
    int Tokenize(const wchar_t* text, unsigned flags, int width, int maxLines, int maxChars, int* pLines, int* pWidth);
    int DrawVerts(Renderer* r, Texture* tex, const Vtx* verts, unsigned count, unsigned flags, bool flat);   // 0xba7873
    int DrawRuns(Renderer* r, GlyphRun* runs, int count, const IRect* rc);   // 0xba7b5a
    int LayoutDraw(Renderer* r, const wchar_t* text, int count, unsigned flags, int size, const IRect* rc, float scroll);
};

// NAME: XuiFont::DrawText
// DOES: [UI] Draws a block of menu text in a rectangle: splits it into lines, applies vertical centring, right or
//       centre alignment, scrolling and a trailing ellipsis, then either batches textured glyph quads (clipped at the
//       top and bottom edge) or hands a list of glyph runs to the text renderer.
// FUNCTION: 00baa3e6
int Font::LayoutDraw(Renderer* r, const wchar_t* text, int count, unsigned flags, int size, const IRect* rc, float scroll)
{
    if (!ready)
        return 0x8000ffff;
    if (count != 0 && text && *text) {
        int lineH = GetLineHeight(size);
        int width = rc->right - rc->left;
        int height = rc->bottom - rc->top;
        if (height <= 0 || width <= 0)
            return 0;
        int nv = 0;
        int hr = 0;
        Vtx* verts = 0;
        GlyphRun* runs = 0;
        if (g_batchVerts) {
            verts = g_verts;
        } else {
            if (count < 0)
                count = wcslen(text);
            runs = (GlyphRun*)Mem_Alloc(count * sizeof(GlyphRun));
            if (!runs)
                return 0x8007000e;
            Mem_Touch(runs);
        }
        int maxLines = 0;
        if (lineH != 0)
            maxLines = (unsigned)CeilF((height + scroll) / lineH);
        int y = 0;
        int nRuns = 0;
        if (flags & 0x1000) {
            int lines = 0;
            int maxW;
            Tokenize(text, flags, width, maxLines, -1, &lines, &maxW);
            y = ((size > -(int)CeilF(offset) ? size : -(int)CeilF(offset)) - lines * lineH + height) / 2;
        }
        Texture* tex = 0;
        bool flat = false;
        const wchar_t* p = text;
        const wchar_t* next = 0;
        int len = count;
        int lineWidth = 0;
        int clipped = 0;
        while (p && *p) {
            if (SplitLine(&p, flags, len, width, &len, &lineWidth, &next, &clipped) < 0)
                break;
            if (!p)
                break;
            bool ellipsis = false;
            if (clipped && (flags & 0x4000)) {
                int ew = CharWidth(0x2026);
                if (width >= ew) {
                    while (len > 1 && lineWidth > width - ew) {
                        lineWidth -= CharWidth(p[len - 1]);
                        len--;
                    }
                    if (lineWidth <= width - ew) {
                        lineWidth += ew;
                        ellipsis = true;
                    }
                }
            }
            int x;
            if (flags & 0x400)
                x = rc->left + (width - lineWidth) / 2;
            else if (flags & 0x200)
                x = rc->left + (width - lineWidth);
            else
                x = rc->left;
            for (int i = (style & 8) ? -1 : 0; i < len + (ellipsis ? 1 : 0); i++) {
                float base = 0.0f;
                Glyph* g;
                if (i == -1)
                    g = GetOrCreate(0xfffe, &base, 0);
                else if (i < len)
                    g = GetOrCreate(p[i], &base, 0);
                else
                    g = GetOrCreate(0x2026, &base, 0);
                if (!g) {
                    g = GetOrCreate(0xffff, &base, 0);
                    if (!g) {
                        hr = 0x80004005;
                        goto done;
                    }
                }
                base = floorf(base + 0.5f);
                if (g_batchVerts) {
                    float x0 = (float)floor(g->bearing) + x;
                    float y0;
                    if (g->image) {
                        if (g->align) {
                            if (g->align == 2)
                                y0 = y - scroll + ascent - g->height;
                            else if (g->align == 3)
                                y0 = y - scroll + ascent - descent - g->height;
                            else
                                y0 = y - scroll + (ascent - descent - g->height) * 0.5f;
                        } else {
                            y0 = y - scroll;
                        }
                    } else {
                        y0 = y - scroll;
                    }
                    y0 -= base;
                    float y1 = y0 + g->height;
                    float x1;
                    if (g->id == 0xfffe)
                        x1 = (x0 + lineWidth < (float)rc->right ? x0 + lineWidth : (float)rc->right) + 1.0f;
                    else
                        x1 = x0 + g->width;
                    if (!(y1 < rc->top) && !(y0 > rc->bottom)) {
                        hr = AllocSlotAndLink(g);
                        if (hr < 0) {
                            g = GetOrCreate(0xffff, 0, 0);
                            if (!g || AllocSlotAndLink(g) < 0) {
                                hr = 0x80004005;
                                goto done;
                            }
                        }
                        float v0 = g->v0;
                        float v1 = g->v1;
                        float top = (float)rc->top;
                        if (y0 < top) {
                            if (g->image) {
                                float d = top - y0;
                                v0 += d * (g->v1 - g->v0) / g->height;
                            } else {
                                v0 += (top - y0) / pageHeight;
                            }
                            y0 = top;
                        }
                        float bottom = (float)rc->bottom;
                        if (y1 > bottom) {
                            if (g->image) {
                                float d = y1 - bottom;
                                v1 -= d * (g->v1 - g->v0) / g->height;
                            } else {
                                v1 -= (y1 - bottom) / pageHeight;
                            }
                            y1 = bottom;
                        }
                        Texture* t = g->image ? g->tex : g->region->page->tex;
                        if (!tex) {
                            tex = t;
                        } else if (tex != t || (nv + 6) * sizeof(Vtx) >= 0x2580) {
                            hr = DrawVerts(r, tex, verts, nv, flags, flat);
                            nv = 0;
                            tex = t;
                        }
                        flat = g->image;
                        Rc pos;
                        Rc uv;
                        pos.l = x0 - 0.5f;
                        pos.t = y0 - 0.5f;
                        pos.r = x1 - 0.5f;
                        pos.b = y1 - 0.5f;
                        uv.l = g->u0;
                        uv.t = v0;
                        uv.r = g->u1;
                        uv.b = v1;
                        nv += AddQuad(&pos, &uv, verts + nv, (600 - nv) * sizeof(Vtx));
                    }
                    x += g->advance;
                } else {
                    wchar_t id = g->id;
                    if (id != 0xfffe) {
                        GlyphRun* run = &runs[nRuns++];
                        run->shadow = 0;
                        run->id = id;
                        if (flags & 1)
                            run->shadow = 1;
                        run->color = r->color;
                        run->x = (float)x;
                        run->y = y - scroll - base;
                    }
                    x += g->advance;
                }
            }
            y += lineH;
            if (p == next && *p)
                p++;
            else
                p = next;
            if (count >= 0) {
                count -= len;
                len = count;
            } else {
                len = -1;
            }
            if (y - scroll > rc->bottom)
                break;
        }
    done:
        if (!g_batchVerts) {
            if (runs) {
                if (nRuns > 0 && hr >= 0)
                    hr = DrawRuns(r, runs, nRuns, rc);
                Mem_Touch(runs);
                Mem_Free(runs);
            }
        } else if (nv > 0 && tex) {
            hr = DrawVerts(r, tex, verts, nv, flags, flat);
        }
        return hr;
    }
    return 0;
}
