// STATUS: MATCH
// DOES: [Rendering] Saves a screenshot.
// NAME: PC::Rasterizer::SaveScreenshot
struct Rect;
struct Surface {
    virtual void __stdcall QueryInterface();
    virtual unsigned __stdcall AddRef();
    virtual unsigned __stdcall Release();
};
struct Device {
    virtual void v00(); virtual void v01(); virtual void v02();
    virtual void v03(); virtual void v04(); virtual void v05();
    virtual void v06(); virtual void v07(); virtual void v08();
    virtual void v09(); virtual void v0a(); virtual void v0b();
    virtual void v0c(); virtual void v0d(); virtual void v0e();
    virtual void v0f(); virtual void v10(); virtual void v11();
    virtual long __stdcall GetBackBuffer(unsigned, unsigned, int, Surface**);
};
extern "C" long __stdcall D3DXSaveSurfaceToFileA(const char*, int, Surface*, const void*, const Rect*);

namespace PC {
struct NullRasterizer {
    virtual void vf00();
    Device* device;
    long vf05(const char* file, int format, const Rect* rect);
};

// FUNCTION: 00678980
long NullRasterizer::vf05(const char* file, int format, const Rect* rect) {
    Surface* surface;
    device->GetBackBuffer(0, 0, 0, &surface);
    long result = D3DXSaveSurfaceToFileA(file, format, surface, 0, rect);
    surface->Release();
    return result;
}
}
