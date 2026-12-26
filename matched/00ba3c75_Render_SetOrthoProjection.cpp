// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Passes the matrix from pixels to the screen, the other matrices and the overall colour to the shaders.
// NAME: XuiRenderContext_ApplyScreenMatrix
struct D3DXMATRIX {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

D3DXMATRIX* __stdcall D3DXMatrixTranspose(D3DXMATRIX* out, const D3DXMATRIX* m);

__forceinline D3DXMATRIX* D3DXMatrixIdentity(D3DXMATRIX* pOut)
{
    pOut->_12 = pOut->_13 = pOut->_14 =
    pOut->_21 = pOut->_23 = pOut->_24 =
    pOut->_31 = pOut->_32 = pOut->_34 =
    pOut->_41 = pOut->_42 = pOut->_43 = 0.0f;
    pOut->_11 = pOut->_22 = pOut->_33 = pOut->_44 = 1.0f;
    return pOut;
}

struct VIEWPORT {
    unsigned X, Y, Width, Height;
    float MinZ, MaxZ;
};

struct IDevice {
    virtual void __stdcall f0() = 0;
    virtual void __stdcall f1() = 0;
    virtual void __stdcall f2() = 0;
    virtual void __stdcall f3() = 0;
    virtual void __stdcall f4() = 0;
    virtual void __stdcall f5() = 0;
    virtual void __stdcall f6() = 0;
    virtual void __stdcall f7() = 0;
    virtual void __stdcall f8() = 0;
    virtual long __stdcall SetConstantF(unsigned start, const float* data, unsigned count) = 0;
    virtual void __stdcall f10() = 0;
    virtual void __stdcall f11() = 0;
    virtual void __stdcall f12() = 0;
    virtual void __stdcall f13() = 0;
    virtual void __stdcall f14() = 0;
    virtual void __stdcall f15() = 0;
    virtual void __stdcall f16() = 0;
    virtual void __stdcall f17() = 0;
    virtual void __stdcall f18() = 0;
    virtual void __stdcall f19() = 0;
    virtual void __stdcall f20() = 0;
    virtual long __stdcall GetViewport(VIEWPORT* vp) = 0;
};

struct Renderer {
    IDevice* dev;
    void BuildAndSubmit();
    void ApplyArgbToTarget();
    void SetOrthoProjection();
};

// FUNCTION: 00ba3c75
void Renderer::SetOrthoProjection()
{
    D3DXMATRIX m;
    VIEWPORT vp;
    float v[4];
    D3DXMatrixIdentity(&m);
    dev->GetViewport(&vp);
    m._11 = 2.0 / (float)vp.Width;
    m._22 = -2.0 / (float)vp.Height;
    m._33 = 1.0f / (vp.MaxZ - vp.MinZ);
    m._41 = -1.0f;
    m._42 = 1.0f;
    D3DXMatrixTranspose(&m, &m);
    dev->SetConstantF(4, (const float*)&m, 4);
    BuildAndSubmit();
    v[0] = 0.0f;
    v[1] = 0.25f;
    v[2] = 2.0f;
    v[3] = 4.0f;
    dev->SetConstantF(8, v, 1);
    ApplyArgbToTarget();
}
