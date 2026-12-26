// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Font] Lets the font engine draw a text itself with the matrices of the drawing context and restores the shader settings.
// NAME: XuiFont_DrawWithEngine
struct D3DXMATRIX {
    float _11, _12, _13, _14;
    float _21, _22, _23, _24;
    float _31, _32, _33, _34;
    float _41, _42, _43, _44;
};

D3DXMATRIX* __stdcall D3DXMatrixMultiply(D3DXMATRIX* out, const D3DXMATRIX* a, const D3DXMATRIX* b);

struct Renderer;
int __stdcall Stub_ReturnArg(Renderer* r, D3DXMATRIX* m);

struct Renderer {
    int pad0;
    D3DXMATRIX a;
    D3DXMATRIX b;
    void SetModeState(int v);
    void SetIndexAndBind(int v);
    void SetOrthoProjection();
    void SetIndexIfChanged(int v);
};

struct IDrawer {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual int Draw(int h, int a, int b, int c, int m);
};
extern IDrawer* g_drawer;

struct DrawObj {
    char pad[0x24];
    int h;
    int DrawWithMatrix(Renderer* r, int a, int b, int c);
};

// FUNCTION: 00ba7b5a
int DrawObj::DrawWithMatrix(Renderer* r, int a, int b, int c)
{
    D3DXMATRIX m;
    D3DXMATRIX bias;
    bias._12 = bias._13 = bias._14 = bias._21 = bias._23 = bias._24 = bias._31 = bias._32 = bias._41 = bias._42 = bias._43 = 0.0f;
    bias._11 = 1.0f;
    bias._22 = 1.0f;
    bias._33 = 1.0f;
    bias._34 = 0.001f;
    bias._44 = 1.0f;
    D3DXMatrixMultiply(&m, &r->a, &r->b);
    D3DXMatrixMultiply(&m, &m, &bias);
    int ret = g_drawer->Draw(h, a, b, c, Stub_ReturnArg(r, &m));
    r->SetModeState(0);
    r->SetIndexAndBind(-1);
    r->SetOrthoProjection();
    r->SetIndexIfChanged(0);
    return ret;
}
