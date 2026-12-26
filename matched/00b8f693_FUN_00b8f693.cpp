// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [UI] Gets the drawing of a menu element ready: opacity, blending, colour channels, matrix and, when it clips, the four clipping planes; keeps the old settings.
// NAME: XuiElement_BeginRender
typedef unsigned long DWORD;
typedef long HRESULT;

struct D3DXCOLOR {
    float r, g, b, a;
    __forceinline D3DXCOLOR() {}
    __forceinline D3DXCOLOR(DWORD dw) {
        const float f = 1.0f / 255.0f;
        r = f * (float)(unsigned char)(dw >> 16);
        g = f * (float)(unsigned char)(dw >> 8);
        b = f * (float)(unsigned char)(dw >> 0);
        a = f * (float)(unsigned char)(dw >> 24);
    }
    __forceinline operator DWORD() const {
        DWORD dwR = r >= 1.0f ? 0xff : r <= 0.0f ? 0x00 : (DWORD)(r * 255.0f + 0.5f);
        DWORD dwG = g >= 1.0f ? 0xff : g <= 0.0f ? 0x00 : (DWORD)(g * 255.0f + 0.5f);
        DWORD dwB = b >= 1.0f ? 0xff : b <= 0.0f ? 0x00 : (DWORD)(b * 255.0f + 0.5f);
        DWORD dwA = a >= 1.0f ? 0xff : a <= 0.0f ? 0x00 : (DWORD)(a * 255.0f + 0.5f);
        return (dwA << 24) | (dwR << 16) | (dwG << 8) | dwB;
    }
};

struct D3DXMATRIX {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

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
    virtual DWORD __stdcall AddRef() = 0;
    virtual DWORD __stdcall Release() = 0;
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


struct D3DXVECTOR3 {
    float x, y, z;
    D3DXVECTOR3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct D3DXPLANE { float a, b, c, d; };

D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX*, const D3DXMATRIX*, const D3DXMATRIX*);
D3DXVECTOR3* __stdcall D3DXVec3TransformCoord(D3DXVECTOR3*, const D3DXVECTOR3*, const D3DXMATRIX*);
D3DXPLANE* __stdcall D3DXPlaneFromPointNormal(D3DXPLANE*, const D3DXVECTOR3*, const D3DXVECTOR3*);

struct ClipState {
    DWORD count;
    D3DXPLANE planes[4];
    ClipState() : count(0) {}
    static void* __stdcall operator new(unsigned int size) throw();  // 0x427700
};
struct Renderer;
struct DrawState {
    Renderer* renderer;
    DWORD color;
    DWORD mode;
    DWORD blend;
};
struct SavedState {
    DWORD color;
    DWORD mode;
    DWORD blend;
    ClipState* clip;
};

HRESULT __stdcall SetColor(Renderer*, DWORD);                    // 0xba4a22
HRESULT __stdcall SetMode(Renderer*, DWORD);                     // 0xba6105
HRESULT __stdcall SetBlend(Renderer*, DWORD);                    // 0xba6120
HRESULT __stdcall GetDevice(Renderer*, IDevice**);               // 0xba4829
HRESULT __stdcall GetTransform(Renderer*, D3DXMATRIX*);          // 0xba4851
HRESULT __stdcall GetClip(Renderer*, D3DXPLANE*, DWORD*);        // 0xba4d7a
HRESULT __stdcall SetClip(Renderer*, const D3DXPLANE*);          // 0xba4d5f

struct XuiState {
    char pad_0[0xc];
    float width, height, opacity;
    char pad_18[0xa0 - 0x18];
    D3DXMATRIX transform;
    char pad_e0[8];
    DWORD mode;
    DWORD flags;
    void UpdateTransform();                                     // 0xb891eb
    void Apply(DrawState*, SavedState*);
};

// FUNCTION: 00b8f693
void XuiState::Apply(DrawState* draw, SavedState* saved)
{
    saved->color = draw->color;
    saved->mode = draw->mode;
    saved->blend = draw->blend;
    Renderer* renderer = draw->renderer;
    D3DXCOLOR color(saved->color);
    color.a *= opacity;
    draw->color = (DWORD)color;
    SetColor(renderer, draw->color);
    if (mode) {
        draw->mode = mode;
        SetMode(renderer, mode);
    }
    DWORD blend = (flags >> 8) & 15;
    if (blend) {
        draw->blend = blend;
        SetBlend(renderer, blend);
    }
    if (flags & 2) UpdateTransform();

    saved->clip = 0;
    if (flags & 0x1000) {
        D3DXMATRIX proj;
        D3DXMatrixIdentity(&proj);
        IDevice* device;
        GetDevice(renderer, &device);
        VIEWPORT vp;
        device->GetViewport(&vp);
        proj._11 = 2.0 / (float)vp.Width;
        proj._22 = -2.0 / (float)vp.Height;
        proj._33 = 1.0f / (vp.MaxZ - vp.MinZ);
        proj._41 = -1.0f;
        proj._42 = 1.0f;
        D3DXMATRIX perspective;
        perspective._12 = perspective._13 = perspective._14 =
        perspective._21 = perspective._23 = perspective._24 =
        perspective._31 = perspective._32 =
        perspective._41 = perspective._42 = perspective._43 = 0.0f;
        perspective._11 = 1.0f;
        perspective._22 = 1.0f;
        perspective._33 = 1.0f;
        perspective._34 = 0.001f;
        perspective._44 = 1.0f;
        D3DXMATRIX world, combined;
        GetTransform(renderer, &world);
        D3DXMatrixMultiply(&combined, &transform, &world);
        D3DXMatrixMultiply(&combined, &combined, &perspective);
        D3DXMatrixMultiply(&combined, &combined, &proj);

        ClipState* old = new ClipState;
        if (old) {
            D3DXVECTOR3 tl(-0.5f, -0.5f, 0.0f);
            D3DXVECTOR3 tr(width, -0.5f, 0.0f);
            D3DXVECTOR3 br(width, height, 0.0f);
            D3DXVECTOR3 bl(-0.5f, height, 0.0f);
            D3DXVec3TransformCoord(&tl, &tl, &combined);
            D3DXVec3TransformCoord(&tr, &tr, &combined);
            D3DXVec3TransformCoord(&br, &br, &combined);
            D3DXVec3TransformCoord(&bl, &bl, &combined);

            D3DXPLANE planes[4];
            D3DXVECTOR3 left(tl.y - bl.y, -(tl.x - bl.x), 0.0f);
            D3DXPlaneFromPointNormal(&planes[0], &tl, &left);
            D3DXVECTOR3 top(tr.y - tl.y, -(tr.x - tl.x), 0.0f);
            D3DXPlaneFromPointNormal(&planes[1], &tl, &top);
            D3DXVECTOR3 right(br.y - tr.y, -(br.x - tr.x), 0.0f);
            D3DXPlaneFromPointNormal(&planes[2], &tr, &right);
            D3DXVECTOR3 bottom(bl.y - br.y, -(bl.x - br.x), 0.0f);
            D3DXPlaneFromPointNormal(&planes[3], &br, &bottom);
            GetClip(renderer, old->planes, &old->count);
            SetClip(renderer, planes);
            saved->clip = old;
        }
        device->Release();
    }
}
