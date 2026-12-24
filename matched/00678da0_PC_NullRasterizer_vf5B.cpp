// STATUS: MATCH
// DOES: [Rendering] Copies the picture on the screen into a texture and clears the screen on request.
// NAME: PC::Rasterizer::CopyScreenToTexture
__forceinline float Pad(float a) { float q = a; return q; }
// FLAGS: /O2 /Gy /arch:SSE2
struct Unk {
    virtual long __stdcall QueryInterface(void*, void**);
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
struct Surface : Unk {};
struct Texture : Unk {
    virtual void __stdcall t03();
    virtual void __stdcall t04();
    virtual void __stdcall t05();
    virtual void __stdcall t06();
    virtual void __stdcall t07();
    virtual void __stdcall t08();
    virtual void __stdcall t09();
    virtual void __stdcall t0a();
    virtual void __stdcall t0b();
    virtual void __stdcall t0c();
    virtual void __stdcall t0d();
    virtual void __stdcall t0e();
    virtual void __stdcall t0f();
    virtual void __stdcall t10();
    virtual void __stdcall t11();
    virtual long __stdcall GetSurfaceLevel(unsigned level, Surface** out);   // 0x48
};
struct Device : Unk {
    virtual void __stdcall d03();
    virtual void __stdcall d04();
    virtual void __stdcall d05();
    virtual void __stdcall d06();
    virtual void __stdcall d07();
    virtual void __stdcall d08();
    virtual void __stdcall d09();
    virtual void __stdcall d0a();
    virtual void __stdcall d0b();
    virtual void __stdcall d0c();
    virtual void __stdcall d0d();
    virtual void __stdcall d0e();
    virtual void __stdcall d0f();
    virtual void __stdcall d10();
    virtual void __stdcall d11();
    virtual void __stdcall d12();
    virtual void __stdcall d13();
    virtual void __stdcall d14();
    virtual void __stdcall d15();
    virtual void __stdcall d16();
    virtual void __stdcall d17();
    virtual void __stdcall d18();
    virtual void __stdcall d19();
    virtual void __stdcall d1a();
    virtual void __stdcall d1b();
    virtual void __stdcall d1c();
    virtual void __stdcall d1d();
    virtual void __stdcall d1e();
    virtual void __stdcall d1f();
    virtual void __stdcall d20();
    virtual void __stdcall d21();
    virtual long __stdcall StretchRect(Surface*, const void*, Surface*, const void*, int);   // 0x88
    virtual void __stdcall e23();
    virtual void __stdcall e24();
    virtual void __stdcall e25();
    virtual void __stdcall e26();
    virtual void __stdcall e27();
    virtual void __stdcall e28();
    virtual void __stdcall e29();
    virtual void __stdcall e2a();
    virtual long __stdcall Clear(unsigned long, const void*, unsigned long, unsigned long, float, unsigned long); // 0xac
};
#define SAFE_RELEASE(x) { if (x) { (x)->Release(); (x) = 0; } }
struct Color { unsigned ToD3D() const; };   // 0x50f7e0

struct NullRasterizer {
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v0a();
    virtual void v0b();
    virtual void v0c();
    virtual void v0d();
    virtual void v0e();
    virtual void v0f();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v1a();
    virtual void v1b();
    virtual void v1c();
    virtual void v1d();
    virtual void v1e();
    virtual void v1f();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v2a();
    virtual void v2b();
    virtual void v2c();
    virtual void v2d();
    virtual void v2e();
    virtual void v2f();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual void v39();
    virtual void v3a();
    virtual void v3b();
    virtual void v3c();
    virtual void v3d();
    virtual void v3e();
    virtual void v3f();
    virtual void v40();
    virtual void v41();
    virtual void v42();
    virtual void v43();
    virtual void v44();
    virtual void v45();
    virtual void v46();
    virtual void v47();
    virtual void v48();
    virtual void v49();
    virtual void v4a();
    virtual void v4b();
    virtual void v4c();
    virtual void v4d();
    virtual void v4e();
    virtual void v4f();
    virtual void v50();
    virtual void v51();
    virtual void v52();
    virtual void v53();
    virtual void v54();
    virtual void v55();
    virtual void GetBackBuffer(Surface** out);   // 0x158
    virtual void GetDepthBuffer(Surface** out);  // 0x15c
    virtual long vf5B(int a1, Texture* tex, const void* rect, int a4, int a5, const Color* clr, float z, int a8, int a9);
    Device* dev;    // +4
};

// FUNCTION: 00678da0
long NullRasterizer::vf5B(int a1, Texture* tex, const void* rect, int a4, int a5, const Color* clr, float z, int a8, int a9)
{
    Surface* bb = 0;
    Surface* ds = 0;
    GetBackBuffer(&bb);
    GetDepthBuffer(&ds);
    if (tex) {
        Surface* surf = 0;
        tex->GetSurfaceLevel(0, &surf);
        if (surf) {
            if (bb && surf != bb && surf != ds) {
                dev->StretchRect(bb, rect, surf, rect, 0);
                if (clr) {
                    Device* d = dev;
                    d->Clear(rect != 0, rect, 1, clr->ToD3D(), Pad(z), 0);
                }
            }
        }
        if (surf) surf->Release();
    }
    if (bb) bb->Release();
    bb = 0;
    if (ds) ds->Release();
    return 0;
}
