// STATUS: 99.4% fld and cvtss2sd scheduled in reverse order at +0x29a
// DOES: [Rendering] Post-processing step: draws one full pass into one of two render targets that swap roles, reading the other one and a second texture that holds a grid of animation frames, with values from the camera settings.
#include <math.h>

#define V4(s) virtual void s##a(); virtual void s##b(); virtual void s##c(); virtual void s##d();
#define V16(s) V4(s##a) V4(s##b) V4(s##c) V4(s##d)

struct Vec2 { float x, y; };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    void Set(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
};
struct Texture;
struct Surface;
struct Device {
    V16(v00) V16(v10) V4(v20) virtual void v24();
    virtual long __stdcall SetRenderTarget(unsigned, Surface*); // +0x94
    V16(v26) V4(v36) V4(v3a) virtual void v3e();
    virtual void v3f(); virtual void v40();
    virtual long __stdcall SetTexture(unsigned, Texture*); // +0x104
    V16(v42) V4(v52) V4(v56) V4(v5a)
    virtual long __stdcall SetVertexShaderConstantF(unsigned, const Vec4*, unsigned); // +0x178
    V4(v5f) V4(v63) V4(v67) virtual void v6b();
    virtual void v6c();
    virtual long __stdcall SetPixelShaderConstantF(unsigned, const Vec4*, unsigned); // +0x1b4
};
struct Stream { int f0, f4, f8, fc; unsigned char stride; };
struct Renderer {
    V16(v00) V16(v10) V4(v20) virtual void v24();
    virtual void v25();
    virtual void SetStream(int, int, int); // +0x98
    virtual void DrawPrimitive(int, int, int); // +0x9c
    V16(v28) V16(v38) virtual void v48(); virtual void v49();
    virtual void v4a();
    virtual void SetDeclaration(int); // +0x12c
    V16(v4c) V4(v5c)
    virtual Stream* GetStream(); // +0x180
    Device* device;
};
extern Renderer* g_renderer;                       // 0x127967c

struct State;
struct Saver;
bool FPState_SetActiveSaver(Saver*, State*);       // 0x57eae0
void CallWithFPState(Saver*, int);                 // 0x537200
struct Info { char pad[0x18]; Saver* saver; int pad1c[2]; State** states; };
struct Pass { Info* GetInfo(); };                  // 0x560700
struct Decl { char pad[0x44]; int value; };
struct DeclRef { unsigned h; Decl* Get(); };       // 0x5103e0
struct Table { char pad[0x40]; DeclRef ref; };
struct TableRef { unsigned h; Table* Get(); };     // 0x510430
struct Src {
    char pad[0x70];
    TableRef table;
    Pass* Check(int);                              // 0x55fbf0
};
struct HandleEntry { Src* obj; unsigned tag; };
extern HandleEntry g_HandleTable[];               // 0x11e8cf0
struct NodeRef {
    unsigned h;
    NodeRef& operator=(Src*);                      // 0x47c770
};
struct Connect { Src* Refresh(); };                // 0x72f8d0
Connect* Connect_EnsureInitAndGet();               // 0x716a40

struct TextureObj { int f0; Texture* texture; };
struct TextureSet {
    char pad[0x40];
    TextureObj *main, *alternate;
    Texture* Get() { return (alternate ? alternate : main)->texture; }
};
struct TextureRef { unsigned h; TextureSet* Get(); }; // 0x5391e0
struct Target {
    int f0;
    Surface* surface;
    int f8;
    TextureRef ref;
    char pad10[0x64 - 0x10];
    int width, height;
    char pad6c[0xa0 - 0x6c];
};
struct Rasterizer {
    int pad[2];
    Target* targets;
    Target* At(int i) { return &targets[i]; }
};
extern Rasterizer* g_rasterizer;                    // 0x1279898
extern int g_gridSize;                              // 0x1101290
struct Clock { char pad[0x30]; double now, delta, elapsed; };
extern Clock* g_clock;                              // 0x126deec
struct Camera {
    char pad[0x7c];
    Vec2 a, b, c, d;
    float blend;
    Vec2 e;
};
struct Layer;
struct Frame {
    int pad;
    NodeRef node;
    int pad8[2];
    int index;
    int source;
    __forceinline Src* Get() {
        volatile HandleEntry* q = &g_HandleTable[node.h & 0xffff];
        Src* o = q->obj;
        unsigned tag = q->tag;
        __declspec(align(8)) volatile HandleEntry e;
        e.obj = o;
        unsigned hh = node.h;
        e.tag = tag;
        unsigned __int64 a = e.tag, b = hh;
        Src* s;
        if (a == b && (s = e.obj) != 0) return s;
        s = Connect_EnsureInitAndGet()->Refresh();
        node = s;
        return s;
    }
    void Render_DrawFrameCamera(Layer*, const Camera*);
};

// FUNCTION: 008be180
void Frame::Render_DrawFrameCamera(Layer*, const Camera* camera)
{
    Src* s = Get();
    if (!s) return;
    Info* info = s->Check(14)->GetInfo();
    Saver* saver = info->saver;
    Table* table = s->table.Get();
    Stream* stream = g_renderer->GetStream();
    Decl* decl = table->ref.Get();
    g_renderer->SetDeclaration(decl->value);
    g_renderer->SetStream(0, stream->f4, stream->stride);
    FPState_SetActiveSaver(saver, *info->states);
    CallWithFPState(saver, 0);

    Device* __restrict dev = g_renderer->device;
    Rasterizer* r = g_rasterizer;
    Target* in = r->At(index + 36);
    Target* out = r->At(37 - index);
    // This pass samples the previous target and an atlas of frames.
    struct DrawState {
        Vec4 uv, frames, offset, params1, params2, time, params3;
        Texture* textures[3];
        Surface* surface;
    } state;
    state.surface = out->surface;
    state.textures[0] = in->ref.Get()->Get();
    out->ref.Get();
    Texture* tex = r->At(source + 34)->ref.Get()->Get();

    Vec4 &uv = state.uv, &frames = state.frames, &offset = state.offset;
    offset.x = 0.5f / (float)in->width;
    offset.y = 0.5f / (float)in->height;
    offset.z = 0;
    offset.w = 0;
    dev->SetVertexShaderConstantF(0, &offset, 1);

    // Use the animated frame and a fixed midpoint sample, both at texel centers.
    float width = (float)g_gridSize;
    float height = (float)g_gridSize;
    frames.x = 1.0f - camera->blend;
    frames.y = 0.5f;
    double n = width * height - 1.0;
    frames.x = floorf((float)(frames.x * n));
    frames.y = floorf((float)(frames.y * n));
    uv.x = fmodf(frames.x, width);
    uv.y = frames.x - uv.x;
    uv.x = (uv.x + 0.5f) / width;
    uv.y = (uv.y / width + 0.5f) / height;
    uv.z = fmodf(frames.y, width);
    uv.w = frames.y - uv.z;
    uv.z = (uv.z + 0.5f) / width;
    uv.w = (uv.w / width + 0.5f) / height;
    Vec4 &params1 = state.params1, &params2 = state.params2, &time = state.time, &params3 = state.params3;
    params1.Set(camera->a.x, camera->a.y, camera->c.x, camera->c.y);
    params2.Set(camera->b.x, camera->b.y, camera->d.x, camera->d.y);
    params3.Set(camera->e.x, camera->e.y, 0, 0);
    time.x = (float)g_clock->now;
    time.y = (float)g_clock->elapsed;
    time.w = time.z = 1.0f;

    dev->SetPixelShaderConstantF(1, &uv, 1);
    dev->SetPixelShaderConstantF(2, &params1, 1);
    dev->SetPixelShaderConstantF(3, &params2, 1);
    dev->SetPixelShaderConstantF(4, &params3, 1);
    dev->SetPixelShaderConstantF(5, &time, 1);
    dev->SetRenderTarget(0, state.surface);
    dev->SetTexture(0, tex);
    dev->SetTexture(1, state.textures[0]);
    g_renderer->DrawPrimitive(5, 0, 2);
}
