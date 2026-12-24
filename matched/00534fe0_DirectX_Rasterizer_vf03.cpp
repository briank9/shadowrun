// STATUS: MATCH
// DOES: [Rendering] Destroys the drawing layer and frees it when asked to.
// NAME: DirectX::Rasterizer::DeletingDestructor
struct Interface {
    virtual void __stdcall v0();
    virtual void __stdcall v1();
    virtual unsigned __stdcall Release();
};
extern Interface* g_interface;
extern void* g_heap;
void __stdcall Mem_FreeOrRelease(void*, void*) throw();
namespace DirectX {
struct Rasterizer;
extern Rasterizer* g_rasterizer;
struct Rasterizer {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    Interface* device;
    int unused;
    bool stopped;
    static void operator delete(void* p) { Mem_FreeOrRelease(p, g_heap); }
    virtual ~Rasterizer() {
        if (!stopped)
            vf01();
        if (device) {
            device->Release();
            device = 0;
        }
        if (g_interface) {
            g_interface->Release();
            g_interface = 0;
        }
        g_rasterizer = 0;
    }
    Rasterizer();
};

// FUNCTION: 00534fe0 ??_GRasterizer@DirectX@@UAEPAXI@Z
Rasterizer::Rasterizer() {}
}
