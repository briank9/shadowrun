// STATUS: MATCH
// NAME: DirectX::Rasterizer::GetSamplerState
// DOES: [Rendering] Returns how a texture is read (Direct3D GetSamplerState).
typedef int (__stdcall *RastVFn)(void* self, int a, int b, int* out);
struct Rasterizer {
    char pad_0[4];
    void* field_04;
    int vf31(int a, int b);
};
// FUNCTION: 00531350
int Rasterizer::vf31(int a, int b) {
    void* obj = field_04;
    RastVFn* vt = *(RastVFn**)obj;
    vt[0x110 / 4](obj, a, b, &b);
    return b;
}
