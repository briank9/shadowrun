// STATUS: MATCH
// NAME: DirectX::Rasterizer::ReleaseTexture_005357d0
// DOES: [Rendering] Takes a texture out of use and lets go of it, unless it is null.
namespace DirectX {
struct Rasterizer {
    void** vptr;
    int vf36(int* p);
};
}

// FUNCTION: 005357d0
int DirectX::Rasterizer::vf36(int* p) {
    if (p == 0) return 0;
    ((void (__thiscall *)(void*, int*))vptr[61])(this, p);
    int r = ((int (__stdcall *)(int*))(*(void***)p)[2])(p);
    return r;
}
