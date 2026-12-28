// STATUS: MATCH
// FUNCTION: 005373c0
// FLAGS: /O2 /Gy
// DOES: [Rendering] Creates a vertex format on the graphics card (Direct3D CreateVertexDeclaration).
// NAME: DirectX::Rasterizer::CreateVertexDeclaration
struct IDev {
    struct Vtbl {
        void* pad[0x158 / 4];
        int (__stdcall *fn)(IDev*, void*, void*);
    } *vtbl;
};
struct Rasterizer {
    void* vtbl;
    IDev* dev;
    int vf49(void** a, void* b);
};
int Rasterizer::vf49(void** a, void* b) {
    void* p = *a;
    return dev->vtbl->fn(dev, p, b);
}
