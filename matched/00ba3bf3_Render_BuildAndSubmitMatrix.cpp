// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Multiplies the matrix of the element, the view matrix and a slight perspective and passes the result to the vertex shader.
// NAME: XuiRenderContext_ApplyWorldMatrix
struct D3DXMATRIX {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);
D3DXMATRIX* __stdcall D3DXMatrixTranspose(D3DXMATRIX* out, const D3DXMATRIX* m);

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
};

struct Renderer {
    IDevice* dev;
    D3DXMATRIX a;
    D3DXMATRIX b;
    void BuildAndSubmit();
};

// FUNCTION: 00ba3bf3
void Renderer::BuildAndSubmit()
{
    D3DXMATRIX m;
    D3DXMATRIX bias;
    bias._12 = bias._13 = bias._14 = bias._21 = bias._23 = bias._24 = bias._31 = bias._32 = bias._41 = bias._42 = bias._43 = 0.0f;
    bias._11 = 1.0f;
    bias._22 = 1.0f;
    bias._33 = 1.0f;
    bias._34 = 0.001f;
    bias._44 = 1.0f;
    D3DXMatrixMultiply(&m, &a, &b);
    D3DXMatrixMultiply(&m, &m, &bias);
    D3DXMatrixTranspose(&m, &m);
    dev->SetConstantF(0, (const float*)&m, 4);
}
