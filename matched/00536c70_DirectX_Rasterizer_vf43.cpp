// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetVertexShader
// DOES: [Rendering] Chooses the vertex shader to draw with (Direct3D SetVertexShader).
extern int g_r_1279734;

namespace DirectX {
struct Rasterizer {
    void* vfptr;
    void* field_04;
    void vf43(int v);
};
}

// FUNCTION: 00536c70
void DirectX::Rasterizer::vf43(int v)
{
    g_r_1279734 = v;
    typedef void (__stdcall *Fn)(void*, int);
    void* dev = field_04;
    Fn f = (Fn)(*(void***)dev)[368/4];
    f(dev, v);
}
