// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetSamplerState
// DOES: [Rendering] Sets how a texture is read (Direct3D SetSamplerState).
// Calls slot 0x114/4 of the object at +4 as a COM-style stdcall: pushes (obj, a, b, c), callee cleans.
typedef void (__stdcall *VfnAbc)(void* self, int a, int b, int c);
namespace DirectX {
struct Rasterizer {
    char pad_0[4];
    void* field_04;
    void vf30(int a, int b, int c);
};
}
// FUNCTION: 00531330
void DirectX::Rasterizer::vf30(int a, int b, int c) {
    void* obj = field_04;
    VfnAbc* vt = *(VfnAbc**)obj;
    vt[0x114 / 4](obj, a, b, c);
}
