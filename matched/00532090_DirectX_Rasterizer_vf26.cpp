// STATUS: MATCH
// DOES: [Rendering] Chooses the vertex buffer for the next drawing; does nothing without a buffer.
// NAME: DirectX::Rasterizer::SetVertexStream
typedef unsigned (__thiscall *RenderFn)(void* self, void* o, unsigned a, unsigned b, unsigned c, unsigned d);

extern int g_tab_796f0[];
extern unsigned g_tab_796b0[];

struct RasterDevice {
    void* vf;
};

struct Rasterizer {
    char pad[4];
    RasterDevice* field_04;
    unsigned vf26(unsigned a, unsigned b, unsigned c);
};

// FUNCTION: 00532090
unsigned Rasterizer::vf26(unsigned a, unsigned b, unsigned c)
{
    if (b != 0) {
        g_tab_796f0[a] = b;
        g_tab_796b0[a] = c;
        RasterDevice* d = field_04;
        void** vt = *(void***)d;
        return ((RenderFn)vt[100])(d, d, a, b, 0, c);
    }
    return 0;
}
