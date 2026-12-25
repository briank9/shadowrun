// STATUS: MATCH
// NAME: DirectX::Rasterizer::CreatePixelShader
// DOES: [Rendering] Creates a pixel shader (Direct3D CreatePixelShader).
// DirectX::Rasterizer::vf45
struct Inner;
typedef void (__stdcall *Vf45Fn)(Inner*, int, int);
struct Inner { void** vt; };
struct Rasterizer {
    char pad_0[4];
    Inner* field_04;
    void vf45(int, int);
};
// FUNCTION: 00536cb0
void Rasterizer::vf45(int a, int b) {
    Inner* p = field_04;
    ((Vf45Fn)p->vt[0x1a8 / 4])(p, a, b);
}
