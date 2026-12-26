// STATUS: MATCH
// FLAGS: /O1 /Gy
// DOES: [Rendering] Sets up a brush with a round colour gradient: gradient texture and matrix, with a ready-made picture or a shader for the circle.
// NAME: XuiRadialGradientBrush_ApplyWithMatrix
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
    void SetFieldsNotify(int a, int b);   // 0xba3e2b
    int SetModeState(int a);              // 0xba38bf
    int SetIndexAndBind(int a);           // 0xba393d
    void SetIndexIfChanged(int v);        // 0xba2a2e
};

struct BufParams {
    char pad0[0xc];
    int objArg;       // +0xc
    int index;        // +0x10
    Mat own;          // +0x14
    unsigned flags;   // +0x54, bit 0: use the own matrix
    void Setup(Ctx* ctx, int unused, const Mat* m);
};

// FUNCTION: 00ba41a2
void BufParams::Setup(Ctx* ctx, int unused, const Mat* pm)
{
    Mat m1, m2; Vec4 v1, v2;
    ctx->dev->Get0c()->Set20(objArg);
    ctx->dev->SetState34(0, 1, 3);
    ctx->dev->SetState34(0, 2, 3);
    ctx->SetFieldsNotify(2, 2);
    if (ctx->SetModeState(1) < 0)
        return;
    if (flags & 1) {
        if (ctx->SetIndexAndBind(1) < 0)
            return;
        m1 = own;
        v1.x = m1._14;
        v1.y = m1._24;
        v1.z = m1._34;
        v1.w = 0.0f;
        m1._14 = 0.0f;
        m1._24 = 0.0f;
        m1._34 = 0.0f;
        m1._44 = 1.0f;
        ctx->dev->SetConstF(9, &v1.x, 1);
        ctx->dev->SetConstF(10, &m1._11, 2);
    } else {
        if (ctx->SetIndexAndBind(2) < 0)
            return;
        m2 = *pm;
        v2.x = m2._14 - 0.5f;
        v2.y = m2._24 - 0.5f;
        v2.z = m2._34;
        v2.w = 0.0f;
        m2._14 = 0.0f;
        m2._24 = 0.0f;
        m2._34 = 0.0f;
        m2._44 = 1.0f;
        ctx->dev->SetConstF(9, &v2.x, 1);
        ctx->dev->SetConstF(10, &m2._11, 2);
    }
    ctx->SetIndexIfChanged(index);
}
