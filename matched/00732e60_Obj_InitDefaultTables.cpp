// STATUS: 28.3% improved from 14.1% by knobs (joins in Color::Set and on required[i], ref-form stores) + unsigned format loops. Frame 0x98 vs 0x88 (slot coloring: extra slots; hole at 0x10 when Color is unaligned), callee-saved roles rotated (this edi, raster ebx in the original). Screen/main clears store c,d,s before the floats (Clear2 scored lower in bytes, higher insn).
template<class T> __forceinline T J_(T x) { return x ? x : x; }
#include <math.h>

extern "C" __declspec(dllimport) long __stdcall InterlockedDecrement(volatile long*);
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
extern void* g_heap;
struct String {
    char* s;
    String(const char*); // 00467360
    ~String() {
        if (s && InterlockedDecrement((long*)(s - 4)) == 0)
            Mem_FreeOrRelease(s - 4, g_heap);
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
struct __declspec(align(16)) Color {
    float r, g, b, a;
    __forceinline void Set(unsigned argb) {
        const float inv = 1.0f / 255.0f;
        r = int(J_((argb >> 16) & 255)) * inv;
        g = int((argb >> 8) & 255) * inv;
        b = int(J_(argb & 255)) * inv;
        a = int(J_(argb >> 24)) * inv;
    }
};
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
        if (color) color->AddRef();
        if (depth) depth->AddRef();
    }
    __forceinline void Rect(int width, int height) {
        x = 0;
        y = 0;
        w = width;
        h = height;
    }
    __forceinline void Clear(bool c, bool d, bool s, float value) {
        clearColor = c;
        { float& q = background.r; q = value; } background.g = value;
        background.b = value; background.a = value;
        clearDepth = d;
        clearStencil = s;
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
    if (raster->device->TestCooperativeLevel() != 0) return;

    Target& screen = targets[0];
    screen.h = height;
    { int& q = screen.w; q = width; }
    screen.flag30 = true;
    screen.Clear(true, false, false, 0.0f);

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
            if (g_d3d->CheckSamples(0, 1, J_(required[i]), !fullscreen, n, 0) < 0)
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
        if (fabsf(aspect - ratio) > 0.01f && ratio < aspect)
            { int& q = viewH; q = int(float(width) / aspect + 0.5); }
    }
    SetViewportGrid(width, height, width, viewH, g_centered, g_split);

    Target& main = targets[1];
    TextureNode* image = CreateTexture(width, viewH, colorMS, 0);
    main.ref = image;
    raster->vt->CreateColor(raster, width, viewH, colorMS, samples, &main.color, 0);
    raster->vt->CreateDepth(raster, width, viewH, depth, samples, &main.depth, 0);
    Table_SetEntryIfValid(image, 69);
    Table_SetEntryIfValid(image, 70);
    main.slot = 69;
    main.h = viewH;
    main.w = width;
    main.Clear(true, true, true, 0.0f);
    main.flag30 = true;

    bool advanced = g_rasterizer->vt->Supports(g_rasterizer, "ps_2_b") ||
                    g_rasterizer->vt->Supports(g_rasterizer, "ps_3_0");
    Color bg;
    if ((!Connect_EnsureInitAndGet() || Connect_EnsureInitAndGet()->psOverride > 1) && advanced) {
        Target& dst = targets[48];
        dst.mode = 1;
        TextureNode* node = CreateTexture(width, viewH, normalMS, 0);
        dst.ref = node;
        raster->vt->CreateColor(raster, width, viewH, normalMS, samples, &dst.color, 0);
        dst.depth = targets[1].depth;
        dst.depth->AddRef();
        Table_SetEntryIfValid(node, 66);
        dst.slot = 66;
        dst.w = width;
        dst.h = viewH;
        { bool& q = dst.clearColor; q = true; }
        bg.Set(0xff7f7f00);
        dst.background = bg;
        dst.clearDepth = false;
        dst.clearStencil = false;
    }

    int size = g_tileSize;
    Target& tile = targets[39];
    Attach(tile, size * 8, size, shadow);
    raster->vt->CreateDepth(raster, size * 8, size, depth, 0, &tile.depth, 0);
    tile.Rect(size, size);
    tile.Clear(true, true, true, 1.0f);
    for (int i = 1; i < 8; ++i) {
        Target& dst = targets[39 + i];
        dst = tile;
        dst.Retain();
        { int& q = dst.x; q = (i % 8) * size; }
        { int& q = dst.y; q = (i / 8) * size; }
    }
    Target& atlas = targets[47];
    atlas = tile;
    atlas.Retain();
    Table_SetEntryIfValid(atlas.ref.Get(), 65);
    atlas.slot = 65;
    atlas.Rect(size * 8, size);
    atlas.Clear(true, false, false, 1.0f);
    targets[58] = atlas;
    Target& copy = targets[58];
    copy.Retain();
    { bool& q = copy.clearColor; q = false; }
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
        dst.flag30 = true;
        dst.clearColor = true;
        bg.Set(0);
        { Color& q = dst.background; q = bg; }
        dst.Rect(size, size);
    }
    for (int i = 0; i < 2; ++i) {
        Target& dst = targets[36 + i];
        Attach(dst, 4, 1, luminance);
        unsigned value = i ? 0xffffffff : 0xffff8000;
        g_rasterizer->vt->Fill(g_rasterizer, dst.color, value);
        dst.flag30 = false;
        dst.clearColor = false;
        dst.flag2f = false;
        bg.Set(value);
        { Color& q = dst.background; q = bg; }
        dst.Rect(4, 1);
    }
    for (int i = 0; i < 2; ++i) {
        Target& dst = targets[15 + i];
        TextureNode* node = Attach(dst, 256, 256, colorMS);
        Table_SetEntryIfValid(node, 44 + i);
        dst.slot = 44 + i;
        dst.clearColor = true;
        bg.Set(0);
        { Color& q = dst.background; q = bg; }
        dst.h = dst.w = 256;
    }
    if (g_rasterizer->vt->Supports(g_rasterizer, "ps_2_b") ||
        g_rasterizer->vt->Supports(g_rasterizer, "ps_3_0")) {
        int w = width / 4;
        int h = viewH / 4;
        Scale_SetInverseFactors(h, w);
        g_quarterEnabled = true;
        for (int i = 0; i < 2; ++i) {
            Target& dst = targets[13 + i];
            dst.mode = 4;
            TextureNode* node = Attach(dst, w, h, colorMS);
            Table_SetEntryIfValid(node, 42 + i);
            dst.slot = 42 + i;
            dst.clearColor = true;
            bg.Set(0);
            { Color& q = dst.background; q = bg; }
            dst.h = h;
            dst.w = w;
        }
    }
    size = g_mapSize * 4;
    Target& first = targets[59];
    Attach(first, size, size, 21);
    Table_SetEntryIfValid(first.ref.Get(), 88);
    first.slot = 88;
    first.Rect(size, size);
    first.Clear(true, false, false, 0.0f);
    Target& last = targets[60];
    TextureNode* lastNode = Attach(last, size, size, 21);
    Table_SetEntryIfValid(lastNode, 89);
    last.slot = 89;
    last.Rect(size, size);
    last.clearColor = false;
    last.clearDepth = false;
    last.clearStencil = false;
}
