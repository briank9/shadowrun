// STATUS: MATCH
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
