// FUNCTION: 00ba41a2
// FLAGS: /O1 /Gy /EHsc
struct IDevice2 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual long __stdcall SetTex(void* tex); // 0x20
};

struct IDevice {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual IDevice2* __stdcall GetDev2(); // 0xc
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual long __stdcall SetConst(unsigned int reg, const float* data, unsigned int count); // 0x24
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual long __stdcall SetSampler(unsigned int stage, unsigned int type, unsigned int val); // 0x34
};

struct Renderer {
    IDevice* dev;
    void SetMode(int a, int b);   // 0x00ba3e2b
    int BeginPass(int a);         // 0x00ba38bf
    int SetShader(int a);         // 0x00ba393d
    int Draw(void* buf);          // 0x00ba2a2e
};

struct Mat4 {
    float m[16];
};

struct SpriteObj {
    int pad[3];
    void* tex;       // 0xc
    void* buf;       // 0x10
    Mat4 mat;        // 0x14
    unsigned int flags; // 0x54

    int Render(Renderer* r, int unused, const Mat4* matArg);
};

int SpriteObj::Render(Renderer* r, int unused, const Mat4* matArg)
{
    r->dev->GetDev2()->SetTex(tex);
    r->dev->SetSampler(0, 1, 3);
    r->dev->SetSampler(0, 2, 3);
    r->SetMode(2, 2);
    int hr = r->BeginPass(1);
    if (hr < 0) return hr;
    if (flags & 1) {
        hr = r->SetShader(1);
        if (hr < 0) return hr;
        Mat4 tmp = mat;
        float c[4];
        c[0] = tmp.m[3];
        c[1] = tmp.m[7];
        c[2] = tmp.m[11];
        c[3] = 0.0f;
        tmp.m[3] = 0.0f;
        tmp.m[7] = 0.0f;
        tmp.m[11] = 0.0f;
        tmp.m[15] = 1.0f;
        r->dev->SetConst(9, c, 1);
        r->dev->SetConst(10, tmp.m, 2);
    } else {
        hr = r->SetShader(2);
        if (hr < 0) return hr;
        Mat4 tmp = *matArg;
        float c[4];
        c[0] = (float)(tmp.m[3] - 0.5);
        c[1] = (float)(tmp.m[7] - 0.5);
        c[2] = tmp.m[11];
        c[3] = 0.0f;
        tmp.m[3] = 0.0f;
        tmp.m[7] = 0.0f;
        tmp.m[11] = 0.0f;
        tmp.m[15] = 1.0f;
        r->dev->SetConst(9, c, 1);
        r->dev->SetConst(10, tmp.m, 2);
    }
    return r->Draw(buf);
}
