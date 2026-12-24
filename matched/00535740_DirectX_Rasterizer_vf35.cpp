// STATUS: MATCH
// DOES: [Rendering] Creates an empty texture on the graphics card.
// NAME: DirectX::Rasterizer::CreateTexture
namespace DirectX {
struct Texture;
struct Device {
    #define SLOT4(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define SLOT16(n) SLOT4(n##A) SLOT4(n##B) SLOT4(n##C) SLOT4(n##D)
    SLOT16(v0)
#undef SLOT16
#undef SLOT4
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6();
    virtual int __stdcall CreateTexture(unsigned, unsigned, unsigned, unsigned, int, int, Texture**, void*);
};
extern int ReportError(const wchar_t*, ...);
struct Rasterizer {
    void* vtable;
    Device* device;
    int vf35(unsigned, unsigned, unsigned, unsigned, int, int, Texture**);
};

// FUNCTION: 00535740
int Rasterizer::vf35(unsigned width, unsigned height, unsigned levels, unsigned usage,
                     int format, int pool, Texture** out) {
    int hr = device->CreateTexture(width, height, levels, usage, format, pool, out, 0);
    if (hr != 0 || !*out) {
        if (ReportError(L"Unable to create a texture %dx%d mips=%d format=%d. hr=%d, *ppTexture=%08x",
                        width, height, levels, format, hr, *out))
            __debugbreak();
    }
    return hr;
}
}
