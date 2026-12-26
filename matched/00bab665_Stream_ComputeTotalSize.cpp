// STATUS: MATCH
// FLAGS: /O1 /Oy- /Gy
// DOES: [Rendering] Adds up the memory of all levels of a texture.
// NAME: XuiTexture_GetMemorySize
struct SurfDesc {
    int Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality;
    unsigned Width, Height;
};
struct LockedRect {
    int Pitch;
    void* pBits;
};
struct Texture {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s0a(); virtual void __stdcall s0b();
    virtual void __stdcall s0c();
    virtual unsigned __stdcall GetLevelCount();
    virtual void __stdcall s0e(); virtual void __stdcall s0f(); virtual void __stdcall s10();
    virtual long __stdcall GetLevelDesc(unsigned level, SurfDesc* desc);
};
struct Device {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s0a(); virtual void __stdcall s0b();
    virtual void __stdcall s0c(); virtual void __stdcall s0d(); virtual void __stdcall s0e();
    virtual void __stdcall s0f(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14();
    virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual long __stdcall LockLevel(Texture* t, unsigned level, LockedRect* r, void* rect, unsigned flags);
    virtual long __stdcall UnlockLevel(Texture* t, unsigned level);
};
unsigned Stub_ReturnZeroB();

// FUNCTION: 00bab665
long __stdcall Stream_ComputeTotalSize(Device* dev, Texture* tex, int* out) {
    *out = 0;
    int total = 0;
    unsigned count = tex->GetLevelCount();
    for (unsigned i = 0; i < count; i++) {
        SurfDesc desc;
        long hr = tex->GetLevelDesc(i, &desc);
        if (hr < 0) return hr;
        LockedRect lr;
        hr = dev->LockLevel(tex, i, &lr, 0, Stub_ReturnZeroB() | 0x10);
        if (hr < 0) return hr;
        total += lr.Pitch * desc.Height;
        dev->UnlockLevel(tex, i);
    }
    *out = total;
    return 0;
}
