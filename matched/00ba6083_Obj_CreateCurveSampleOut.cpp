// FLAGS: /O1 /Oy- /Gy
struct ITexture {
    virtual long __stdcall QueryInterface(void*, void**) = 0;
    virtual unsigned long __stdcall AddRef() = 0;
    virtual unsigned long __stdcall Release() = 0;
};

struct IDevice {
    virtual void __stdcall f0() = 0;
    virtual void __stdcall f1() = 0;
    virtual void __stdcall f2() = 0;
    virtual void __stdcall f3() = 0;
    virtual void __stdcall f4() = 0;
    virtual void __stdcall f5() = 0;
    virtual void __stdcall f6() = 0;
    virtual long __stdcall CreateTexture(unsigned w, unsigned h, unsigned levels, unsigned long usage,
                                         int format, int pool, ITexture** out, void* shared) = 0;
};

struct State {
    IDevice* device;
    int pad;
    unsigned dynamic : 1;
};
extern State g_state;

long __stdcall Curve_SampleKeyframes(IDevice* dev, ITexture* tex, void* a, void* b);

// FUNCTION: 00ba6083
long __stdcall Obj_CreateCurveSampleOut(unsigned width, void* a, void* b, ITexture** out)
{
    *out = 0;
    ITexture* tex = 0;
    unsigned long usage = 0;
    int pool = 1;
    if (g_state.dynamic) {
        usage = 0x200;
        pool = 0;
    }
    long hr = g_state.device->CreateTexture(width, 1, 1, usage, 0x15, pool, &tex, 0);
    if (hr < 0)
        return hr;
    hr = Curve_SampleKeyframes(g_state.device, tex, a, b);
    if (hr < 0) {
        if (tex)
            tex->Release();
        return hr;
    }
    *out = tex;
    return 0;
}
