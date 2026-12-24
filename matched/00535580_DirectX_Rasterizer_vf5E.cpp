// STATUS: MATCH
// DOES: [Rendering] Checks whether the graphics card can draw into a picture of a given format.
// NAME: DirectX::Rasterizer::IsTargetFormatSupported
struct CreationParameters { int adapter, type; void* window; unsigned flags; };
struct SurfaceDesc { int format; int data[7]; };

struct Device {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual int __stdcall GetCreationParameters(CreationParameters*);
};
struct Surface {
    virtual void v0();
    virtual void v1();
    virtual unsigned __stdcall Release();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual int __stdcall GetDesc(SurfaceDesc*);
};
struct Direct3D {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual int __stdcall CheckDeviceFormat(int, int, int, int, int, int);
};
extern Direct3D* g_d3d;
struct Rasterizer {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual int getSurface(int, int, Surface**);
    Device* device;
    bool vf5E(int);
};

// FUNCTION: 00535580
bool Rasterizer::vf5E(int format) {
    CreationParameters params;
    device->GetCreationParameters(&params);
    Surface* surface = 0;
    getSurface(0, 0, &surface);
    SurfaceDesc desc;
    surface->GetDesc(&desc);
    surface->Release();
    return g_d3d->CheckDeviceFormat(0, params.type, desc.format, 1, 1, format) >= 0;
}
