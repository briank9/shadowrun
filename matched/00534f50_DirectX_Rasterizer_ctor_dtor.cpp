// STATUS: MATCH
// DOES: [Rendering] Destroys the drawing layer.
// NAME: DirectX::Rasterizer::~Rasterizer
namespace DirectX {
struct IResource {
    virtual void __stdcall QueryInterface();
    virtual unsigned long __stdcall AddRef();
    virtual unsigned long __stdcall Release();
};
extern IResource* g_resource;

struct Rasterizer {
    virtual ~Rasterizer();
    virtual void vf01();
    IResource* resource;
    int pad_8;
    bool closed;
};
extern Rasterizer* g_rasterizer;

// FUNCTION: 00534f50
Rasterizer::~Rasterizer() {
    if (!closed)
        Rasterizer::vf01();
    if (resource) {
        resource->Release();
        resource = 0;
    }
    if (g_resource) {
        g_resource->Release();
        g_resource = 0;
    }
    g_rasterizer = 0;
}
}
