// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetVertexShaderConstants
// DOES: [Rendering] Sets number constants of the vertex shader (Direct3D SetVertexShaderConstantF).
namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void* field_04;
    void vf44(int a, int b, int c);
};
}
// FUNCTION: 00536c90
void DirectX::Rasterizer::vf44(int a, int b, int c)
{
    void* in = field_04;
    void** vt = *(void***)in;
    typedef void (__stdcall *Fn)(void*, int, int, int);
    Fn f = (Fn)vt[0x178/4];
    f(in, a, b, c);
}
