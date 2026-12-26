// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Sets up a brush with a colour gradient along a line: gradient texture, no repeating, matrix.
// NAME: XuiLinearGradientBrush_ApplyWithMatrix
struct Mat { float _11, _12, _13, _14, _21, _22, _23, _24, _31, _32, _33, _34, _41, _42, _43, _44; };
struct Vec4 { float x, y, z, w; };

struct IObj {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5();
    virtual void __stdcall s6(); virtual void __stdcall s7();
    virtual int __stdcall Set20(int v);
};

struct IDev {
    virtual void __stdcall s0(); virtual void __stdcall s1(); virtual void __stdcall s2();
    virtual IObj* __stdcall Get0c();
    virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6();
    virtual void __stdcall s7(); virtual void __stdcall s8();
    virtual int __stdcall SetConstF(int reg, const float* data, int count);
    virtual void __stdcall s10(); virtual void __stdcall s11(); virtual void __stdcall s12();
    virtual int __stdcall SetState34(int a, int b, int c);
};

struct Ctx {
    IDev* dev;
    void SetFields(int a, int b);
    int SetIndexAndBind(int a);
    int SetModeState(int a);
    void SetIndexIfChanged(int v);
};

struct BufParams {
    char pad0[0xc];
    int objArg;     // +0xc
    int index;      // +0x10
    void Setup(Ctx* ctx, int unused, const Mat* m);
};

// FUNCTION: 00ba40b7
void BufParams::Setup(Ctx* ctx, int unused, const Mat* pm)
{
    ctx->dev->Get0c()->Set20(objArg);
    ctx->dev->SetState34(0, 1, 3);
    ctx->dev->SetState34(0, 2, 3);
    ctx->SetFields(2, 2);
    if (ctx->SetIndexAndBind(1) < 0)
        return;
    Mat m = *pm;
    Vec4 v;
    v.x = m._14;
    v.y = m._24;
    v.z = m._34;
    v.w = 0.0f;
    m._14 = 0.0f;
    m._24 = 0.0f;
    m._34 = 0.0f;
    m._44 = 1.0f;
    if (ctx->SetModeState(1) < 0)
        return;
    ctx->dev->SetConstF(9, &v.x, 1);
    ctx->dev->SetConstF(10, &m._11, 2);
    ctx->SetIndexIfChanged(index);
}
