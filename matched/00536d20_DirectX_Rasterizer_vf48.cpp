// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetPixelShaderConstants
// DOES: [Rendering] Sets number constants of the pixel shader (Direct3D SetPixelShaderConstantF).
namespace DirectX {
struct Rasterizer {
    char pad_0[0x4];
    void* field_04;
    void vf48(int a, int b, int c);
};
}
// FUNCTION: 00536d20
void DirectX::Rasterizer::vf48(int a, int b, int c)
{
    void* in = field_04;
    void** vt = *(void***)in;
    typedef void (__stdcall *Fn)(void*, int, int, int);
    Fn f = (Fn)vt[0x1b4/4];
    f(in, a, b, c);
}
