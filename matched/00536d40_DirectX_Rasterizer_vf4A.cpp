// STATUS: MATCH
// NAME: DirectX::Rasterizer::ReleaseVertexDeclaration
// DOES: [Rendering] Lets go of a vertex format; takes it out of use first when it is the active one.
typedef void (__thiscall *TFn)(void*, int);
typedef void (__stdcall *SFn)(void*);

extern int* g_rast_127973c;

namespace DirectX {
struct Rasterizer {
    void vf4A(int* p);
};
}

// FUNCTION: 00536d40
void DirectX::Rasterizer::vf4A(int* p)
{
    if (p == g_rast_127973c) {
        ((TFn)((*(void***)this)[75]))(this, 0);
    }
    ((SFn)((*(void***)p)[2]))(p);
}
