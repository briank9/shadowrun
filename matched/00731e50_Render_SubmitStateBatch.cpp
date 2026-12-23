// STATUS: MATCH
// DOES: [Rendering] Draws a video frame: binds its three textures and shaders, fits the picture to the window while keeping its aspect ratio and draws one centred quad.
#define V4(n) virtual void n##a(); virtual void n##b(); virtual void n##c(); virtual void n##d();
#define V16(n) V4(n##0) V4(n##1) V4(n##2) V4(n##3)

struct Device {
    V16(a) V16(b) V16(c) V16(d) V16(e) V4(f) V4(g)
    virtual void v88();
    virtual int __stdcall SetFVF(unsigned format);
};
struct Texture { int field0; void* handle; };
struct Video { int width, height; };
struct Vertex { float x, y, z, u, v; };
struct Renderer {
    V16(a) V16(b) V4(c) V4(d)
    virtual void v40();
    virtual void v41();
    virtual void Begin(int primitive, int count, int stride, Vertex** data);
    virtual void End();
    virtual void v44();
    virtual void v45();
    virtual void SetRenderState(int key, int value);
    virtual void v47();
    virtual void SetSamplerState(int sampler, int key, int value);
    virtual void v49();
    virtual void v50();
    virtual void SetTexture(int index, void* texture);
    V4(e) V4(f) V4(g)
    virtual void v64();
    virtual void v65();
    virtual void v66();
    virtual void SetVertexShader(void* shader);
    virtual void v68();
    virtual void v69();
    virtual void v70();
    virtual void SetPixelShader(void* shader);
    virtual void SetConstants(int start, const float* data, int count);
    Device* device;
};
extern Renderer* g_renderer;          // 0x127967c
extern float g_constants[];           // 0x1101578
extern bool g_widescreen;             // 0x10fcebf

struct VideoPass {
    void* vertexShader;
    void* pixelShader;
    char pad8[0x24 - 8];
    Video* video;
    char pad28[0x6c - 0x28];
    Texture* tex0;
    Texture* tex1;
    Texture* tex2;
    char pad78[0x104 - 0x78];
    int height, width;
    void SubmitStateBatch();
};

inline float Min(float a, float b) { return a < b ? a : b; }
// FUNCTION: 00731e50
void VideoPass::SubmitStateBatch()
{
    Renderer* r = g_renderer;
    for (int i = 0; i < 4; ++i) {
        r->SetSamplerState(i, 5, 2);
        r->SetSamplerState(i, 6, 2);
        r->SetSamplerState(i, 1, 3);
        r->SetSamplerState(i, 2, 3);
        r->SetSamplerState(i, 3, 3);
    }
    r->SetTexture(0, tex0->handle);
    r->SetTexture(1, tex1->handle);
    r->SetTexture(2, tex2->handle);
    r->SetRenderState(7, 0);
    r->SetRenderState(14, 0);
    r->SetRenderState(22, 1);
    r->SetConstants(0, g_constants, 4);
    r->device->SetFVF(0x102);
    r->SetVertexShader(vertexShader);
    r->SetPixelShader(pixelShader);
    r->SetRenderState(27, 0);

    float videoW = (float)video->width;
    float videoH = (float)video->height;
    bool wide = g_widescreen;
    float scaleX = (float)width / videoW;
    float scaleY = (float)height / videoH;
    scaleX = Min(scaleX, scaleY);
    float scale = scaleX;
    float w = scale * videoW;
    float h = scale * videoH;
    if (wide) h = (float)((float)((float)height / width) * (16.0f / 9.0f)) * h;
    float x = (width - w) * 0.5f;
    float y = (height - h) * 0.5f;
    float halfWidth = width * 0.5f;
    float halfHeight = height * 0.5f;
    Vertex* data;
    r->Begin(5, 4, sizeof(Vertex), &data);
    Vertex* v = data;
    v[0].x = (x - halfWidth) / halfWidth;
    v[0].y = -((y - halfHeight) / halfHeight);
    v[0].z = 0;
    v[0].u = 0;
    v[0].v = 0;
    v[1] = v[0];
    v[1].x = (x + w - halfWidth) / halfWidth;
    v[1].u = 1;
    v[2] = v[0];
    v[2].y = -((y + h - halfHeight) / halfHeight);
    v[2].v = 1;
    v[3] = v[1];
    v[3].y = v[2].y;
    v[3].v = 1;
    r->End();
    r->SetTexture(0, 0);
    r->SetTexture(1, 0);
    r->SetTexture(2, 0);
}
