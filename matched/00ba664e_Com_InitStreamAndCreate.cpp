// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Makes a brush for a colour gradient along a line: takes the gradient texture from the cache or paints a new one of 128 points.
// NAME: XuiLinearGradientBrush_Create
struct IUnk {
    virtual void __stdcall v0() = 0;
    virtual void __stdcall v1() = 0;
    virtual void __stdcall Release() = 0;
};
struct IFactory {
    virtual void __stdcall v0() = 0;
    virtual int __stdcall Find(int a, int b, IUnk** out) = 0;
    virtual void __stdcall v2() = 0;
    virtual void __stdcall v3() = 0;
    virtual void __stdcall v4() = 0;
    virtual int __stdcall Register(int a, int b, IUnk* obj, int* cookie) = 0;
};
struct IHost {
    virtual void __stdcall v0() = 0;
    virtual void __stdcall v1() = 0;
    virtual void __stdcall v2() = 0;
    virtual IFactory* __stdcall GetFactory() = 0;
};
int IdGen_NextNonZeroId();
int __stdcall Obj_CreateCurveSampleOut(int flags, int a, int b, IUnk** out);
void __stdcall Proxy_ForwardCallB(int cookie, IUnk** obj, int z);

struct Stream {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void Reset();
    int pad4;
    int id;
    int cookie;
    IUnk* obj;
    int Create(IHost* host, int a, int b);
};

// FUNCTION: 00ba664e
int Stream::Create(IHost* host, int a, int b)
{
    Reset();
    id = IdGen_NextNonZeroId();
    cookie = host->GetFactory()->Find(a, b, &obj);
    if (cookie == 0) {
        int hr = Obj_CreateCurveSampleOut(0x80, a, b, &obj);
        if (hr < 0) return hr;
        hr = host->GetFactory()->Register(a, b, obj, &cookie);
        if (hr != 1) return hr;
        obj->Release();
        Proxy_ForwardCallB(cookie, &obj, 0);
    }
    return 0;
}
