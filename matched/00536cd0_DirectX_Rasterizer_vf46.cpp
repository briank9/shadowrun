// STATUS: MATCH
// NAME: DirectX::Rasterizer::ReleasePixelShader
// DOES: [Rendering] Lets go of a pixel shader; takes it out of use first when it is the active one.
typedef void (__thiscall *TFn)(void*, int);
typedef void (__stdcall *SFn)(void*);

extern int* g_rast_1279738;

namespace DirectX {
struct Rasterizer {
    void vf46(int* p);
};
}

// FUNCTION: 00536cd0
void DirectX::Rasterizer::vf46(int* p)
{
    if (g_rast_1279738 == p) {
        ((TFn)((*(void***)this)[71]))(this, 0);
    }
    ((SFn)((*(void***)p)[2]))(p);
}
