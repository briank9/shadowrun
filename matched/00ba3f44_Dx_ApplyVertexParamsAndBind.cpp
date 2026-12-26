// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Sets up a texture brush: texture, repeating or not, smoothing, and the matrix from the shape to the texture.
// NAME: XuiTextureBrush_ApplyWithMatrix
// Dx_ApplyVertexParamsAndBind
struct D3DXMATRIX {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};
struct Vec4 { float x, y, z, w; };

struct ITex {
    virtual void __stdcall f0() = 0;
    virtual void __stdcall f1() = 0;
    virtual void __stdcall f2() = 0;
    virtual void __stdcall f3() = 0;
    virtual void __stdcall f4() = 0;
    virtual void __stdcall f5() = 0;
    virtual void __stdcall f6() = 0;
    virtual void __stdcall f7() = 0;
    virtual long __stdcall Set8(int v) = 0;
};

struct IDevice {
    virtual void __stdcall f0() = 0;
    virtual void __stdcall f1() = 0;
    virtual void __stdcall f2() = 0;
    virtual ITex* __stdcall Get3() = 0;
    virtual void __stdcall f4() = 0;
    virtual void __stdcall f5() = 0;
    virtual void __stdcall f6() = 0;
    virtual void __stdcall f7() = 0;
    virtual void __stdcall f8() = 0;
    virtual long __stdcall SetConstantF(unsigned start, const float* data, unsigned count) = 0;
    virtual void __stdcall f10() = 0;
    virtual void __stdcall f11() = 0;
    virtual void __stdcall f12() = 0;
    virtual long __stdcall SetSamplerState(unsigned s, unsigned type, unsigned v) = 0;
};

extern unsigned g_addrModes[4];

struct DevCache {
    IDevice* dev;
    void SetFields(int a, int b);
    long SetIndexAndBind(int p);
    long SetModeState(int p);
    long SetIndexIfChanged(int p);
};

struct Pass {
    char pad_0[0xc];
    int texParam;
    int index;
    void Apply(DevCache* dc, unsigned flags, const D3DXMATRIX* src);
};

// FUNCTION: 00ba3f44
void Pass::Apply(DevCache* dc, unsigned flags, const D3DXMATRIX* src)
{
    D3DXMATRIX m;
    Vec4 v;
    Pass* self = this;
    dc->dev->Get3()->Set8(texParam);
    dc->dev->SetSamplerState(0, 1, g_addrModes[flags & 3]);
    dc->dev->SetSamplerState(0, 2, g_addrModes[(flags >> 2) & 3]);
    dc->SetFields((flags & 0x10) ? 1 : 2, (flags & 0x20) ? 1 : 2);
    if (dc->SetIndexAndBind(1) < 0) return;
    m = *src;
    v.x = m._14;
    v.y = m._24;
    v.z = m._34;
    v.w = 0.0f;
    m._14 = 0.0f;
    m._24 = 0.0f;
    m._34 = 0.0f;
    m._44 = 1.0f;
    if (dc->SetModeState(1) < 0) return;
    dc->dev->SetConstantF(9, &v.x, 1);
    dc->dev->SetConstantF(10, &m._11, 2);
    dc->SetIndexIfChanged(self->index);
}
