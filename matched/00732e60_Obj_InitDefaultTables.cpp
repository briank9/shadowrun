// STATUS: 99.0% frame, size, registers right. Open: store order in the atlas/first blocks, xorps position in the main block, cvtps2pd order. HACKS kept: dead align(16) Vec4 temp for `and esp,-16`, ref-bound stores (background copies, Clear), volatile handle entry. Notes: matched/scratch/fable3_big4/
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
__forceinline void Heap_Free(void* p) { Mem_FreeOrRelease(p, g_heap); }
struct String {
    char* s;
    String(const char*); // 00467360
    ~String() {
        if (s && InterlockedDecrement((long*)(s - 4)) == 0)
            Heap_Free(s - 4);
    }
};

struct Direct3D {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual long __stdcall CheckFormat(int, int, int, unsigned, int, int);
    virtual long __stdcall CheckSamples(int, int, int, int, int, unsigned*);
};
extern Direct3D* g_d3d;                                   // 01279744
extern bool g_referenceDevice;                              // 01279730
extern int g_width, g_height;                              // 010f2ab4
extern int g_samples;                                      // 0193da74
extern bool g_centered, g_split;                           // 010fcebe
extern bool g_displayEnabled, g_is16x10;                   // 0193da70
extern int g_tileSize, g_mapSize, g_squareSize;            // 0110127c, 01101280, 01101290
extern bool g_quarterEnabled;                              // 01942f98
bool Display_SetResolutionAndMode(int, int, bool);          // 00678540
void List_UpdateEachEntry();                               // 00561330
void Scale_SetInverseFactors(int, int);                     // 007c9cf0

struct Surface {
    virtual void unused();
    virtual unsigned __stdcall AddRef();
};
struct Device {
    virtual void v0(); virtual void v1(); virtual void v2();
    virtual long __stdcall TestCooperativeLevel();
};
struct Texture;
struct TextureVTable {
    void* pad[18];
    long (__stdcall* GetSurfaceLevel)(Texture*, unsigned, Surface**);
};
struct Texture { TextureVTable* vt; };
struct TextureImpl { int pad; Texture* texture; };
struct TextureNode {
    char pad0[0x40];
    TextureImpl* primary;
    TextureImpl* alternate;
    __forceinline void GetSurface(Surface** dest) {
        TextureImpl* impl = alternate ? alternate : primary;
        Texture* t = impl->texture;
        t->vt->GetSurfaceLevel(t, 0, dest);
    }
};
struct Rasterizer;
struct RasterVTable {
    void* pad[64];
    bool (__thiscall* Supports)(Rasterizer*, const String&);
    void* pad104[25];
    void (__thiscall* Fill)(Rasterizer*, Surface*, unsigned);
    void* pad16c[7];
    void (__thiscall* CreateDepth)(Rasterizer*, int, int, int, int, Surface**, int);
    void (__thiscall* CreateColor)(Rasterizer*, int, int, int, int, Surface**, int);
};
struct Rasterizer {
    RasterVTable* vt;
    Device* device;
};
extern Rasterizer* g_rasterizer;                           // 0127967c
struct Caps { char pad0[0x24]; int psOverride; };
Caps* Connect_EnsureInitAndGet();                          // 0053cfe0
void Table_SetEntryIfValid(TextureNode*, int);             // 00546280

struct HandleEntry { TextureNode* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];
struct NodeRef {
    unsigned h;
    NodeRef& operator=(TextureNode*);                      // 0047c770
    __forceinline TextureNode* Get() const {
        volatile HandleEntry* entry = &g_HandleTable[h & 0xffff];
        TextureNode* obj = entry->obj;
        unsigned tag = entry->tag;
        volatile HandleEntry e;
        e.obj = obj;
        unsigned key = h;
        e.tag = tag;
        unsigned __int64 a = e.tag;
        unsigned __int64 b = key;
        if (a == b) return e.obj;
        return 0;
    }
};
struct Color {
    float r, g, b, a;
    __forceinline Color() {}
    __forceinline void Set(unsigned argb) {
        const double inv = 1.0 / 255.0;
        r = float(inv * (unsigned char)(argb >> 16));
        g = float(inv * (unsigned char)(argb >> 8));
        b = float(inv * (unsigned char)argb);
        a = float(inv * int(argb >> 24));
    }
    __forceinline Color(unsigned argb) { Set(argb); }
};
// HACK: nothing 16-aligned lives in the original frame, yet it has `and esp,-16`: a dead aligned temp
struct __declspec(align(16)) Vec4 { float x, y, z, w; __forceinline Vec4(float f) { x = f; y = f; z = f; w = f; } };
struct __declspec(align(16)) Target {
    int pad0;
    Surface* color;
    Surface* depth;
    NodeRef ref;
    char pad10[12];
    int slot;
    int pad20[2];
    int mode;
    bool clearColor, clearDepth, clearStencil, flag2f, flag30;
    char pad31[15];
    Color background;
    char pad50[12];
    int x, y, w, h;
    char pad6c[0xa0 - 0x6c];

    Target& operator=(const Target&);                      // 0053b840
    __forceinline void Retain() {
        Surface* c = color;
        if (c) c->AddRef();
        Surface* d = depth;
        if (d) d->AddRef();
    }
    __forceinline void Cell(int i, int size) {
        x = (i % 8) * size;
        y = (i / 8) * size;
    }
    __forceinline void CopyFrom(const Target& src) {
        *this = src;
        Retain();
    }
    __forceinline void Rect(int width, int height) {
        x = 0;
        y = 0;
        w = width;
        h = height;
    }
    __forceinline void Clear(bool c, bool d, bool s, const Vec4& v) {
        clearColor = c;
        background.r = v.x; background.g = v.y;
        background.b = v.z; { float& q = background.a; q = v.w; }
        clearDepth = d;
        clearStencil = s;
    }
    __forceinline void Clear2(bool c, bool d, bool s, const Vec4& v) {
        clearColor = c;
        clearDepth = d;
        { bool& q = clearStencil; q = s; }
        background.r = v.x; background.g = v.y;
        background.b = v.z; { float& q = background.a; q = v.w; }
    }
    __forceinline void SetBackground(unsigned argb) {
        Color c;
        c.Set(argb);
        background = c;
    }
};
struct Layout {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8();
    virtual TextureNode* CreateTexture(int, int, int, int);
    int pad4;
    Target* targets;
    char padc[0x30];
    bool hdr, filtering;

    void SetViewportGrid(int, int, int, int, bool, bool);   // 007329c0
    __forceinline TextureNode* Attach(Target& dst, int width, int height, int fmt) {
        TextureNode* tex = CreateTexture(width, height, fmt, 0);
        { NodeRef& q = dst.ref; q = tex; }
        tex->GetSurface(&dst.color);
        return tex;
    }
    void InitDefaultTables(bool, int, int, bool);
};

// FUNCTION: 00732e60
void Layout::InitDefaultTables(bool reset, int width, int height, bool fullscreen)
{
    Rasterizer* raster = g_rasterizer;
    if (reset) {
        Display_SetResolutionAndMode(height, width, fullscreen);
        List_UpdateEachEntry();
        height = g_height;
        width = g_width;
    }
    long hr = raster->device->TestCooperativeLevel();
    if (hr != 0) return;

    Target& screen = targets[0];
    screen.h = height;
    screen.w = width;
    screen.flag30 = true;
    screen.Clear2(true, false, false, Vec4(0.0f));

    int color = 0, colorMS = 0, normal = 0, normalMS = 0;
    int shadow = 0, depth = 0, luminance = 0, samples = 0;
    int colors[] = {113, 21};
    int normals[] = {35, 21};
    int shadows[] = {34, 35, 21};
    int depths[] = {75, 77, 80, 77};
    int lights[] = {116, 113, 21};
    if (g_samples < 0) g_samples = 0;
    else if (g_samples > 16) g_samples = 16;
    int required[] = {21, 75};
    for (int n = g_samples; n > 1; --n) {
        bool ok = true;
        for (unsigned i = 0; i < 2; ++i) {
            if (g_d3d->CheckSamples(0, 1, required[i], !fullscreen, n, 0) < 0)
                ok = false;
        }
        if (ok) {
            samples = n;
            break;
        }
    }
    int type = g_referenceDevice ? 2 : 1;
    for (unsigned i = hdr ? 0 : 1; i < 2; ++i) {
        if (!colorMS) {
            int fmt = colors[i];
            if (g_d3d->CheckFormat(0, type, 22, 0x80001, 3, fmt) >= 0 &&
                g_d3d->CheckSamples(0, type, fmt, !fullscreen, samples, 0) >= 0)
                colorMS = fmt;
        }
    }
    for (unsigned i = hdr ? 0 : 1; i < 2; ++i) {
        if (!color) {
            int fmt = colors[i];
            if (g_d3d->CheckFormat(0, type, 22, 1, 3, fmt) >= 0)
                color = fmt;
        }
    }
    for (unsigned i = 0; i < 2; ++i) {
        if (!normalMS) {
            int fmt = normals[i];
            if (g_d3d->CheckFormat(0, type, 22, 0x80001, 3, fmt) >= 0 &&
                g_d3d->CheckSamples(0, type, fmt, !fullscreen, samples, 0) >= 0)
                normalMS = fmt;
        }
    }
    for (unsigned i = 0; i < 2; ++i) {
        if (!normal) {
            int fmt = normals[i];
            if (g_d3d->CheckFormat(0, type, 22, 1, 3, fmt) >= 0)
                normal = fmt;
        }
    }
    for (unsigned i = 0; i < 3; ++i) {
        if (!shadow) {
            int fmt = shadows[i];
            if (g_d3d->CheckFormat(0, type, 22, 1, 3, fmt) >= 0)
                shadow = fmt;
        }
    }
    for (unsigned i = 0; i < 4; ++i) {
        if (!depth) {
            int fmt = depths[i];
            if (g_d3d->CheckFormat(0, type, 22, 2, 1, fmt) >= 0 &&
                g_d3d->CheckSamples(0, type, fmt, !fullscreen, samples, 0) >= 0)
                depth = fmt;
        }
    }
    for (unsigned i = 0; i < 3; ++i) {
        if (!luminance) {
            int fmt = lights[i];
            if (g_d3d->CheckFormat(0, type, 22, 1, 3, fmt) >= 0)
                luminance = fmt;
        }
    }
    if (!color) color = 21;
    if (!colorMS) colorMS = 21;
    if (!normalMS) normalMS = 21;
    if (!shadow) shadow = 21;
    if (!depth) depth = 77;
    if (!luminance) luminance = 21;

    filtering = false;
    if (g_d3d->CheckFormat(0, type, 22, 0x100000, 3, 116) >= 0)
        filtering = true;
    int viewH = height;
    if (g_centered) {
        float aspect = g_displayEnabled && g_is16x10 ? 1.6f : 16.0f / 9.0f;
        float ratio = float(width) / float(height);

        if (!(fabsf(aspect - ratio) <= 0.01f) && aspect > ratio)
            viewH = int(float(width) / aspect + 0.5);
    }
    SetViewportGrid(width, height, width, viewH, g_centered, g_split);

    Target& main = targets[1];
    TextureNode* image = CreateTexture(width, viewH, colorMS, 0);
    { NodeRef& q = main.ref; q = image; }
    raster->vt->CreateColor(raster, width, viewH, colorMS, samples, &main.color, 0);
    raster->vt->CreateDepth(raster, width, viewH, depth, samples, &main.depth, 0);
    Table_SetEntryIfValid(image, 69);
    Table_SetEntryIfValid(image, 70);
    main.slot = 69;
    main.h = viewH;
    main.w = width;
    main.Clear2(true, true, true, Vec4(0.0f));
    main.flag30 = true;

    bool advanced = g_rasterizer->vt->Supports(g_rasterizer, "ps_2_b") ||
                    g_rasterizer->vt->Supports(g_rasterizer, "ps_3_0");
    if ((!Connect_EnsureInitAndGet() || Connect_EnsureInitAndGet()->psOverride > 1) && advanced) {
        Target* t = targets;
        t[48].mode = 1;
        TextureNode* node = CreateTexture(width, viewH, normalMS, 0);
        { NodeRef& q = t[48].ref; q = node; }
        raster->vt->CreateColor(raster, width, viewH, normalMS, samples, &t[48].color, 0);
        t[48].depth = t[1].depth;
        t[48].depth->AddRef();
        Table_SetEntryIfValid(node, 66);
        Color c(0xff7f7f00);
        t[48].slot = 66;
        t[48].w = width;
        t[48].h = viewH;
        t[48].clearColor = true;
        { Color& q = t[48].background; q = c; }
        t[48].clearDepth = false;
        t[48].clearStencil = false;
    }

    int size = g_tileSize;
    Target* t = &targets[39];
    Attach(*t, size * 8, size, shadow);
    raster->vt->CreateDepth(raster, size * 8, size, depth, 0, &t->depth, 0);
    t->Rect(size, size);
    t->Clear(true, true, true, Vec4(1.0f));
    Target* tile = t;
    for (unsigned i = 1; int(i) < 8; ++i) {
        t = &targets[39 + i];
        *t = *tile;
        t->Retain();
        t->x = (int(i) % 8) * size;
        t->y = (int(i) / 8) * size;
    }
    Target& atlas = targets[47];
    atlas = *tile;
    atlas.Retain();
    Table_SetEntryIfValid(atlas.ref.Get(), 65);
    atlas.x = 0;
    atlas.y = 0;
    atlas.slot = 65;
    atlas.h = size;
    { int& q = atlas.w; q = size * 8; }
    atlas.Clear(true, false, false, Vec4(1.0f));
    targets[58] = atlas;
    Target& copy = targets[58];
    copy.Retain();
    copy.clearColor = false;
    Target& extra = targets[57];
    TextureNode* extraNode = Attach(extra, size * 8, size, shadow);
    Table_SetEntryIfValid(extraNode, 83);
    extra.slot = 83;
    extra.Rect(size * 8, size);
    extra.clearColor = false;
    extra.clearDepth = false;
    extra.clearStencil = false;

    size = g_squareSize;
    for (int i = 33; i < 36; ++i) {
        Target& dst = targets[i];
        Attach(dst, size, size, color);
        Color c(0);
        dst.flag30 = true;
        dst.clearColor = true;
        { Color& q = dst.background; q = c; }
        dst.Rect(size, size);
    }
    for (int i = 0; i < 2; ++i) {
        Target& dst = targets[36 + i];
        Attach(dst, 4, 1, luminance);
        unsigned value = i ? 0xffffffff : 0xffff8000;
        g_rasterizer->vt->Fill(g_rasterizer, dst.color, value);
        Color c(value);
        dst.flag30 = false;
        dst.clearColor = false;
        dst.flag2f = false;
        { Color& q = dst.background; q = c; }
        dst.Rect(4, 1);
    }
    for (int i = 0; i < 2; ++i) {
        Target& dst = targets[15 + i];
        TextureNode* node = Attach(dst, 256, 256, colorMS);
        Table_SetEntryIfValid(node, 44 + i);
        dst.slot = 44 + i;
        Color c(0);
        dst.clearColor = true;
        { Color& q = dst.background; q = c; }
        dst.h = 256;
        dst.w = 256;
    }
    if (g_rasterizer->vt->Supports(g_rasterizer, "ps_2_b") ||
        g_rasterizer->vt->Supports(g_rasterizer, "ps_3_0")) {
        int h = viewH / 4;
        int w = width / 4;
        Scale_SetInverseFactors(h, w);
        g_quarterEnabled = true;
        for (int i = 0; i < 2; ++i) {
            Target& dst = targets[13 + i];
            dst.mode = 4;
            TextureNode* node = Attach(dst, w, h, colorMS);
            Table_SetEntryIfValid(node, 42 + i);
            dst.slot = 42 + i;
            Color c(0);
            dst.clearColor = true;
            { Color& q = dst.background; q = c; }
            dst.h = h;
            dst.w = w;
        }
    }
    size = g_mapSize;
    Target& first = targets[59];
    Attach(first, size * 4, size * 4, 21);
    Table_SetEntryIfValid(first.ref.Get(), 88);
    first.slot = 88;
    first.Rect(size * 4, size * 4);
    first.Clear(true, false, false, Vec4(0.0f));
    Target& last = targets[60];
    TextureNode* lastNode = Attach(last, size * 4, size * 4, 21);
    Table_SetEntryIfValid(lastNode, 89);
    last.slot = 89;
    last.Rect(size * 4, size * 4);
    last.clearColor = false;
    last.clearDepth = false;
    last.clearStencil = false;
}
