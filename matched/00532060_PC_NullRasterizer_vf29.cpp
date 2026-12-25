// STATUS: MATCH
// NAME: DirectX::Rasterizer::DrawPrimitiveUP
// DOES: [Rendering] Draws shapes from vertices in normal memory (Direct3D DrawPrimitiveUP).
typedef void (__stdcall *VFn)(void*, int, int, int, int);

namespace PC {
struct NullRasterizer {
    void vf29(int a, int b, int c, int d);
    char pad_0[4];
    int* field_04;
};
}

// FUNCTION: 00532060
void PC::NullRasterizer::vf29(int a, int b, int c, int d)
{
    int* p = field_04;
    ((VFn)((*(void***)p)[83]))(p, a, b, c, d);
}
