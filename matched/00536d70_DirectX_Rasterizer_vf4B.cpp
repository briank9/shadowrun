// STATUS: MATCH
// NAME: DirectX::Rasterizer::SetVertexDeclaration
// DOES: [Rendering] Chooses the vertex format to draw with (Direct3D SetVertexDeclaration).
extern int g_r_127973c;

namespace DirectX {
struct Rasterizer {
    void* vfptr;
    void* field_04;
    void vf4B(int v);
};
}

// FUNCTION: 00536d70
void DirectX::Rasterizer::vf4B(int v)
{
    g_r_127973c = v;
    typedef void (__stdcall *Fn)(void*, int);
    void* dev = field_04;
    Fn f = (Fn)(*(void***)dev)[348/4];
    f(dev, v);
}
