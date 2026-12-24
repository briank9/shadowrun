// STATUS: MATCH
// COMPILER: 1310
// DOES: [DirectX] Makes a one-row 32-bit texture of the given width, fills it from the given curve data and hands it back; the texture is released again if filling fails.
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
    unsigned flags;
};
extern State g_state;

long __stdcall Curve_SampleKeyframes(IDevice* dev, ITexture* tex, void* a, void* b);

// FUNCTION: 00ba6083
long __stdcall Obj_CreateCurveSampleOut(unsigned width, void* a, void* b, ITexture** out)
{
    *out = 0;
    ITexture* tex = 0;
    int dyn = g_state.flags & 1;
    int pool = dyn ? 0 : 1;
    IDevice* dev = g_state.device;
    // FILLER: volatile only forces the usage value through its stack slot (as in 00ba5b1a)
    volatile unsigned long usage = dyn ? 0x200 : 0;
    long hr = dev->CreateTexture(width, 1, 1, usage, 0x15, pool, &tex, 0);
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
