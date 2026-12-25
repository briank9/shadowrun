// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetPixelShader
// DOES: [Rendering] Chooses the pixel shader to draw with (Direct3D SetPixelShader).
extern int g_r_1279738;

namespace DirectX {
struct Rasterizer {
    void* vfptr;
    void* field_04;
    void vf47(int v);
};
}

// FUNCTION: 00536d00
void DirectX::Rasterizer::vf47(int v)
{
    g_r_1279738 = v;
    typedef void (__stdcall *Fn)(void*, int);
    void* dev = field_04;
    Fn f = (Fn)(*(void***)dev)[428/4];
    f(dev, v);
}
