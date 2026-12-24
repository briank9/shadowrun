// STATUS: MATCH
// DOES: [Rendering] Gives a full-screen shader the size of one pixel and the part of the texture to use.
#define V5(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3(); virtual void a##4();
#define V16(a) V5(a##a) V5(a##b) V5(a##c) virtual void a##d();

struct D3DSURFACE_DESC {
    int Format, Type;
    unsigned long Usage;
    int Pool, MultiSampleType;
    unsigned long MultiSampleQuality;
    unsigned int Width, Height;
};
struct Surface {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7(); virtual void __stdcall s8();
    virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual long __stdcall GetDesc(D3DSURFACE_DESC* d);   // 0x30
};
struct Device {
    V16(p) V16(q) V16(r) V16(s) V16(t)                   // 80 slots
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5();
    virtual void GetRenderTarget(Surface** s);           // 0x158 (slot 86)
};
struct Device2 {
    V16(p) V16(q)                                        // 32 slots
    virtual void w0(); virtual void w1(); virtual void w2(); virtual void w3(); virtual void w4(); virtual void w5();
    virtual void w6();
    virtual void SetState(int a, int b, int c);          // 0x9c (slot 39)
};
struct Effect {
    virtual void __stdcall e0(); virtual void __stdcall e1(); virtual void __stdcall e2(); virtual void __stdcall e3();
    virtual void __stdcall e4(); virtual void __stdcall e5(); virtual void __stdcall e6(); virtual void __stdcall e7();
    virtual void __stdcall e8(); virtual void __stdcall e9();
    virtual const char* __stdcall GetParameterByName(const char* parent, const char* name);  // 0x28
    virtual void __stdcall f11(); virtual void __stdcall f12(); virtual void __stdcall f13(); virtual void __stdcall f14();
    virtual void __stdcall f15(); virtual void __stdcall f16(); virtual void __stdcall f17(); virtual void __stdcall f18();
    virtual void __stdcall f19(); virtual void __stdcall f20(); virtual void __stdcall f21(); virtual void __stdcall f22();
    virtual void __stdcall f23(); virtual void __stdcall f24(); virtual void __stdcall f25(); virtual void __stdcall f26();
    virtual void __stdcall f27(); virtual void __stdcall f28(); virtual void __stdcall f29(); virtual void __stdcall f30();
    virtual void __stdcall f31(); virtual void __stdcall f32(); virtual void __stdcall f33();
    virtual long __stdcall SetVector(const char* h, const void* v);   // 0x88 (slot 34)
};
extern Device* g_device;
void FpState_End(Effect* e);                     // 0x537130

struct __declspec(align(16)) Vec4 { float x, y, z, w; Vec4() {} Vec4(float a, float b, float c, float d) : x(a), y(b), z(c), w(d) {} };

// FUNCTION: 0072a400
void Shader_BindPixelOffsetTexCoords(Effect* fx, float a, float b, float c, float d)
{
    Surface* surf;
    ((Device*)g_device)->GetRenderTarget(&surf);
    D3DSURFACE_DESC desc;
    surf->GetDesc(&desc);
    surf->Release();
    Vec4 v[2];
    v[0].x = -1.0 / (float)desc.Width;
    v[0].y = -1.0 / (float)desc.Height;
    v[1].x = a; v[1].y = c; v[1].z = b; v[1].w = d;
    const char* hPx = fx->GetParameterByName(0, "PixelOffset");
    const char* hTc = fx->GetParameterByName(0, "TexCoordinates");
    fx->SetVector(hPx, &v[0]);
    fx->SetVector(hTc, &v[1]);
    FpState_End(fx);
    ((Device2*)g_device)->SetState(5, 0, 2);
}
