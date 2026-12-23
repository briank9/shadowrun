// STATUS: MATCH
// NAME: PostProcess::RunStepPasses (own name)
// DOES: [Rendering] First follow-up pass of the post-processing step: takes the shrunken picture and redraws it many times between two render targets, with step sizes that double along the columns and then the rows (the pattern of a sort on the graphics card), and remembers which target holds the result.
#define V4(s) virtual void s##a(); virtual void s##b(); virtual void s##c(); virtual void s##d();
#define V16(s) V4(s##a) V4(s##b) V4(s##c) V4(s##d)

struct Vec2 { float x, y; };
struct __declspec(align(16)) Vec4 {
    float x, y, z, w;
    Vec4() {}
    Vec4(float a, float b, float c, float d) { x = a; y = b; z = c; w = d; }
    Vec4& operator=(const Vec4& v) { x = v.x; y = v.y; z = v.z; w = v.w; return *this; }
};
struct Texture;
struct Surface;
struct Device {
    V16(v00) V16(v10) V4(v20) virtual void v24();
    virtual long __stdcall SetRenderTarget(unsigned, Surface*); // +0x94
    virtual long __stdcall GetRenderTarget(unsigned, Surface**); // +0x98
    virtual void v27();
    virtual long __stdcall GetDepthStencilSurface(Surface**); // +0xa0
    V16(v29) V4(v39) virtual void v3d(); virtual void v3e();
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
struct Layer;
struct Frame {
    int pad;
    NodeRef node;
    Surface* savedTarget;
    Surface* savedDepth;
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
    void Render_RunStepPasses(Layer*);
};

// FUNCTION: 008bd9d0
void Frame::Render_RunStepPasses(Layer*)
{
    Src* s = Get();
    if (!s) return;
    Info* info = s->Check(0)->GetInfo();
    Saver* saver = info->saver;
    Table* table = s->table.Get();
    Stream* stream = g_renderer->GetStream();
    FPState_SetActiveSaver(saver, *info->states);
    Decl* decl = table->ref.Get();
    g_renderer->SetDeclaration(decl->value);
    g_renderer->SetStream(0, stream->f4, stream->stride);
    CallWithFPState(saver, 0);

    Rasterizer* r = g_rasterizer;
    Device* __restrict dev = g_renderer->device;
    int from = 2;
    int to = 1;
    dev->GetRenderTarget(0, &savedTarget);
    dev->GetDepthStencilSurface(&savedDepth);

    Target* t = r->targets;
    Surface* surfaces[2];
    surfaces[0] = t[34].surface;
    surfaces[1] = t[35].surface;
    Texture* textures[3];
    textures[0] = t[34].ref.Get()->Get();
    textures[1] = t[35].ref.Get()->Get();
    textures[2] = t[33].ref.Get()->Get();
    int width = t[34].width;
    int height = t[34].height;

    
    float middle = (float)((float)height * 0.5);
    Vec4 step(middle, 0, 0, 0);
    Vec4 half(middle, 0, 0, 0);
    Vec4 range(0, 0, 0, 0);
    Vec4 texel((float)(0.5 / (float)width), (float)(0.5 / (float)height), 0, 0);
    dev->SetVertexShaderConstantF(0, &texel, 1);
    Vec4 size(middle, 0, 0, 0);
    dev->SetVertexShaderConstantF(3, &size, 1);
    Vec4 axis(1, 0, 0, 0);
    dev->SetVertexShaderConstantF(4, &axis, 1);

    int columns = width / 2;
    for (int i = width / 2; i >= 1; i /= 2) {
        half.x = (float)((float)i * 0.5);
        dev->SetVertexShaderConstantF(2, &half, 1);
        for (int j = i; j <= columns; j *= 2) {
            dev->SetRenderTarget(0, surfaces[to]);
            dev->SetTexture(0, textures[from]);
            step.x = (float)j;
            range = Vec4((float)(0.5 / (float)j), 0, 0, 0);
            dev->SetVertexShaderConstantF(1, &step, 1);
            dev->SetPixelShaderConstantF(5, &range, 1);
            g_renderer->DrawPrimitive(5, 0, 2);
            from = to;
            to = 1 - to;
        }
    }
    int rows = height / 2;
    for (int i = rows; i >= 1;) {
        size = Vec4(0, 0, 0, 0);
        dev->SetVertexShaderConstantF(3, &size, 1);
        axis = Vec4(0, 1, 0, 0);
        dev->SetVertexShaderConstantF(4, &axis, 1);
        half.x = (float)((float)i * 0.5);
        dev->SetVertexShaderConstantF(2, &half, 1);
        for (int j = i; j <= rows; j *= 2) {
            dev->SetRenderTarget(0, surfaces[to]);
            dev->SetTexture(0, textures[from]);
            step.x = (float)j;
            range = Vec4(0, (float)(0.5 / (float)j), 0, 0);
            dev->SetVertexShaderConstantF(1, &step, 1);
            dev->SetPixelShaderConstantF(5, &range, 1);
            g_renderer->DrawPrimitive(5, 0, 2);
            from = to;
            to = 1 - to;
        }
        i /= 2;
        size = Vec4((float)i, 0, 0, 0);
        dev->SetVertexShaderConstantF(3, &size, 1);
        axis = Vec4(1, 0, 0, 0);
        dev->SetVertexShaderConstantF(4, &axis, 1);
        half.x = 0.5f;
        dev->SetVertexShaderConstantF(2, &half, 1);
        for (int j = 1; j <= columns; j *= 2) {
            dev->SetRenderTarget(0, surfaces[to]);
            dev->SetTexture(0, textures[from]);
            step.x = (float)j;
            range = Vec4((float)(0.5 / (float)j), 0, 0, 0);
            dev->SetVertexShaderConstantF(1, &step, 1);
            dev->SetPixelShaderConstantF(5, &range, 1);
            g_renderer->DrawPrimitive(5, 0, 2);
            from = to;
            to = 1 - to;
        }
    }
    source = from;
}
