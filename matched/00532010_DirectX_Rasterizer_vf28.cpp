// STATUS: MATCH
// NAME: DirectX::Rasterizer::DrawIndexedPrimitive
// DOES: [Rendering] Draws shapes from the vertex buffer and the index buffer (Direct3D DrawIndexedPrimitive).
namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void* field_04;
    int field_08;
    void vf28(int p2, int p3, int p4, int p5, int p6);
};
}

// FUNCTION: 00532010
void DirectX::Rasterizer::vf28(int p2, int p3, int p4, int p5, int p6)
{
    typedef void (__stdcall *Slot)(void*, int, int, int, int, int, int);
    void* obj = field_04;
    (*(Slot*)(*(int*)obj + 0x148))(obj, p2, field_08, p3, p4, p5, p6);
}
