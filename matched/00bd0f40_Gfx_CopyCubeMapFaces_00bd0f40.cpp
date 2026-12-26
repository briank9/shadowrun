// STATUS: MATCH
// DOES: [Rendering] Copies the six sides of a cube texture level into a level of another cube texture.
struct Surface {
    virtual void f0(); virtual void f1();
    virtual unsigned __stdcall Release();
};
struct CubeMap {
    virtual void f0(); virtual void f1(); virtual void f2(); virtual void f3();
    virtual void f4(); virtual void f5(); virtual void f6(); virtual void f7();
    virtual void f8(); virtual void f9(); virtual void f10(); virtual void f11();
    virtual void f12(); virtual void f13(); virtual void f14(); virtual void f15();
    virtual void f16(); virtual void f17();
    virtual long __stdcall GetCubeMapSurface(int, int, Surface**);
};
extern long __stdcall D3DXLoadSurfaceFromSurface(Surface*, void*, void*, Surface*, void*, void*, unsigned, unsigned);

// FUNCTION: 00bd0f40
void Gfx_CopyCubeMapFaces(CubeMap* dest, int destLevel, CubeMap* src, int srcLevel)
{
    for (int i = 0; i < 6; ++i) {
        Surface* target;
        Surface* source;
        dest->GetCubeMapSurface(i, destLevel, &target);
        src->GetCubeMapSurface(i, srcLevel, &source);
        D3DXLoadSurfaceFromSurface(target, 0, 0, source, 0, 0, -1, 0);
        target->Release();
        source->Release();
    }
}
