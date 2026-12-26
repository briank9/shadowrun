// STATUS: MATCH
// DOES: [Rendering] Cuts a texture that shows the sides of a cube as a cross into the six sides of a cube texture.
// NAME: D3D_CrossToCubeTexture
// Copy a vertical-cross texture into the 6 faces of a cube texture (-Z face flipped first).
typedef unsigned int UINT;
struct RECT_ { int left, top, right, bottom; };
struct SURFACE_DESC_ { int Format, Type; unsigned long Usage; int Pool, MultiSampleType; unsigned long MultiSampleQuality; UINT Width, Height; };

struct ISurface {
    virtual void __stdcall s00(); virtual void __stdcall s01();
    virtual unsigned long __stdcall Release();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual long __stdcall GetDesc(SURFACE_DESC_* d);
};
struct ITexture {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14();
    virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual long __stdcall GetSurfaceLevel(UINT level, ISurface** s);
};
struct ICubeTexture {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12(); virtual void __stdcall s13(); virtual void __stdcall s14();
    virtual void __stdcall s15(); virtual void __stdcall s16(); virtual void __stdcall s17();
    virtual long __stdcall GetCubeMapSurface(int face, UINT level, ISurface** s);
};

void Surface_Flip(ISurface* s, const RECT_* r, bool flipV, bool flipH);   // 0xbd0dd0
long __stdcall D3DXLoadSurfaceFromSurface(ISurface* dst, const void* dstPal, const RECT_* dstRect,
    ISurface* src, const void* srcPal, const RECT_* srcRect, unsigned long filter, unsigned long colorKey); // 0xbd8280

// FUNCTION: 00bd0fc0
void CubeFromCross(ICubeTexture* cube, UINT cubeLevel, ITexture* tex, UINT texLevel)
{
    ISurface* s;
    SURFACE_DESC_ cubeDesc;
    SURFACE_DESC_ texDesc;
    cube->GetCubeMapSurface(0, cubeLevel, &s);
    s->GetDesc(&cubeDesc);
    s->Release();
    tex->GetSurfaceLevel(texLevel, &s);
    s->GetDesc(&texDesc);
    s->Release();
    UINT w = texDesc.Width / 4;
    ISurface* cross;
    tex->GetSurfaceLevel(texLevel, &cross);
    RECT_ rects[6] = {
        { 2 * w, w, 3 * w, 2 * w },
        { 0, w, w, 2 * w },
        { w, 0, 2 * w, w },
        { w, 2 * w, 2 * w, 3 * w },
        { w, w, 2 * w, 2 * w },
        { w, 3 * w, 2 * w, 4 * w },
    };
    Surface_Flip(cross, &rects[5], true, true);
    cross->Release();
    for (int i = 0; i < 6; i++) {
        ISurface* src;
        cube->GetCubeMapSurface(i, cubeLevel, &s);
        tex->GetSurfaceLevel(texLevel, &src);
        D3DXLoadSurfaceFromSurface(s, 0, 0, src, 0, &rects[i], (unsigned long)-1, 0);
        s->Release();
        src->Release();
    }
}
