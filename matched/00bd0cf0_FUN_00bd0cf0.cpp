// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Rendering] Copies a part of a cube texture side into a side of another cube texture with the Direct3D helper library.
// NAME: D3D_CopyCubeFaceRect
extern "C" int __stdcall D3DXLoadSurfaceFromSurface(void* dst, const void* dpal, const void* drect, void* src, const void* spal, const void* srect, unsigned int filter, unsigned int colorkey);
// FUNCTION: 00bd0cf0
int FUN_00bd0cf0(void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8) {
    void* tmp;
    ((int (__stdcall *)(void*, void*, void*, void**))(*(void***)a1)[18])(a1, a2, a3, &a1);
    ((int (__stdcall *)(void*, void*, void*, void**))(*(void***)a5)[18])(a5, a6, a7, &tmp);
    D3DXLoadSurfaceFromSurface(a1, 0, a4, tmp, 0, a8, 0xffffffff, 0);
    ((int (__stdcall *)(void*))(*(void***)a1)[2])(a1);
    return ((int (__stdcall *)(void*))(*(void***)tmp)[2])(tmp);
}
