// STATUS: MATCH
// NAME: DirectX::Rasterizer::ReleaseVertexShader
// DOES: [Rendering] Lets go of a vertex shader; takes it out of use first when it is the active one.
typedef void (__thiscall *TFn)(void*, int);
typedef void (__stdcall *SFn)(void*);

extern int* g_rast_1279734;

namespace DirectX {
struct Rasterizer {
    void vf42(int* p);
};
}

// FUNCTION: 00536c40
void DirectX::Rasterizer::vf42(int* p)
{
    if (p == g_rast_1279734) {
        ((TFn)((*(void***)this)[67]))(this, 0);
    }
    ((SFn)((*(void***)p)[2]))(p);
}
