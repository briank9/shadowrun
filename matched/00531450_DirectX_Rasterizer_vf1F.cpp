// STATUS: MATCH
// NAME: DirectX::Rasterizer::CreateVertexBuffer
// DOES: [Rendering] Creates a vertex buffer on the graphics card (Direct3D CreateVertexBuffer).
struct IRasterTarget {
    IRasterTarget** vptr;
};
namespace DirectX {
struct Rasterizer {
    char pad_0[4];
    IRasterTarget* field_04;
    void vf1F(int a, int b, int c, int d);
};
}

// FUNCTION: 00531450
void DirectX::Rasterizer::vf1F(int a, int b, int c, int d) {
    typedef void (__stdcall *Fn)(IRasterTarget*, int, int, int, int, int, int);
    IRasterTarget* o = field_04;
    ((Fn)o->vptr[26])(o, a, b, 0, c, d, 0);
}
