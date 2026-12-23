// STATUS: MATCH
// DOES: [Rendering] Fills all levels of a cube texture from another one: converts each of the six faces to floats, scales them to every level size and loads the results through D3DX.
// FLAGS: /O2 /Gy /MD /EHsc /arch:SSE2
#include <new>
extern void* DAT_011e86d8; // heap
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap); // 0x466680
inline void* operator new[](unsigned int n, int) { void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8); if (!p) throw std::bad_alloc(); return p; }

struct Filter {
    virtual float Evaluate(float x) const;
};
struct WindowFilter : Filter {
    float width;
    WindowFilter(float w) : width(w) {}
    virtual float Evaluate(float x) const;
};
typedef void (*PixelFunc)(void* dst, const void* src, int count);
void Pixel_ToFloatA(void*, const void*, int); // 0xbcfb60
void Pixel_ToFloatB(void*, const void*, int); // 0xbcfb50
void Pixel_FromFloatA(void*, const void*, int); // 0xbcfb90
void Pixel_FromFloatB(void*, const void*, int); // 0xbcfb70
void Image_InitTables(); // 0xbd0360
void Image_ToFloat(float* dst, const void* src, int h, int w, int ch, int dstPitch, int srcPitch, PixelFunc fn); // 0xbcfbd0
void Image_FromFloat(void* dst, const float* src, int h, int w, int ch, int dstPitch, int srcPitch, PixelFunc fn); // 0xbcfc50
void Image_ToPlanar(float* img, int w, int h, int ch); // 0xbd03d0
void Image_Resize(float* dst, int dstH, int dstW, int dstPitch, int ch, const float* src, int srcH, int srcW, int srcPitch, const Filter* filter, bool flip); // 0xbd0b10

struct SurfaceDesc { int Format, Type, Usage, Pool, MultiSampleType, MultiSampleQuality; unsigned Width, Height; };
struct LockedRect { int Pitch; void* pBits; };
struct Surface {
    virtual long __stdcall v0();
    virtual long __stdcall v1();
    virtual long __stdcall v2();
    virtual long __stdcall v3();
    virtual long __stdcall v4();
    virtual long __stdcall v5();
    virtual long __stdcall v6();
    virtual long __stdcall v7();
    virtual long __stdcall v8();
    virtual long __stdcall v9();
    virtual long __stdcall v10();
    virtual long __stdcall v11();
    virtual long __stdcall GetDesc(SurfaceDesc* d);
};
struct Texture {
    virtual long __stdcall v0();
    virtual long __stdcall v1();
    virtual long __stdcall v2();
    virtual long __stdcall v3();
    virtual long __stdcall v4();
    virtual long __stdcall v5();
    virtual long __stdcall v6();
    virtual long __stdcall v7();
    virtual long __stdcall v8();
    virtual long __stdcall v9();
    virtual long __stdcall v10();
    virtual long __stdcall v11();
    virtual long __stdcall v12();
    virtual long __stdcall v13();
    virtual long __stdcall v14();
    virtual long __stdcall v15();
    virtual long __stdcall v16();
    virtual long __stdcall v17();
    virtual long __stdcall GetSurfaceLevel(unsigned level, Surface** s);
    virtual long __stdcall LockRect(unsigned level, LockedRect* lr, const void* r, unsigned flags);
    virtual long __stdcall UnlockRect(unsigned level);
};
struct CubeTexture {
    virtual long __stdcall v0();
    virtual long __stdcall v1();
    virtual long __stdcall v2();
    virtual long __stdcall v3();
    virtual long __stdcall v4();
    virtual long __stdcall v5();
    virtual long __stdcall v6();
    virtual long __stdcall v7();
    virtual long __stdcall v8();
    virtual long __stdcall v9();
    virtual long __stdcall v10();
    virtual long __stdcall v11();
    virtual long __stdcall v12();
    virtual long __stdcall GetLevelCount();
    virtual long __stdcall v14();
    virtual long __stdcall v15();
    virtual long __stdcall v16();
    virtual long __stdcall v17();
    virtual long __stdcall GetCubeMapSurface(int face, unsigned level, Surface** s);
    virtual long __stdcall LockRect(int face, unsigned level, LockedRect* lr, const void* r, unsigned flags);
    virtual long __stdcall UnlockRect(int face, unsigned level);
};
struct Device {
    virtual long v0();
    virtual long v1();
    virtual long v2();
    virtual long v3();
    virtual long v4();
    virtual long v5();
    virtual long v6();
    virtual long v7();
    virtual long v8();
    virtual long v9();
    virtual long v10();
    virtual long v11();
    virtual long v12();
    virtual long v13();
    virtual long v14();
    virtual long v15();
    virtual long v16();
    virtual long v17();
    virtual long v18();
    virtual long v19();
    virtual long v20();
    virtual long v21();
    virtual long v22();
    virtual long v23();
    virtual long v24();
    virtual long v25();
    virtual long v26();
    virtual long v27();
    virtual long v28();
    virtual long v29();
    virtual long v30();
    virtual long v31();
    virtual long v32();
    virtual long v33();
    virtual long v34();
    virtual long v35();
    virtual long v36();
    virtual long v37();
    virtual long v38();
    virtual long v39();
    virtual long v40();
    virtual long v41();
    virtual long v42();
    virtual long v43();
    virtual long v44();
    virtual long v45();
    virtual long v46();
    virtual long v47();
    virtual long v48();
    virtual long v49();
    virtual long v50();
    virtual long v51();
    virtual long v52();
    virtual long CreateTexture(int w, int h, int levels, int usage, int format, int pool, Texture** t);
    virtual long ReleaseTexture(Texture* t);
};
extern Device* g_device; // 0x127967c
long __stdcall D3DXLoadSurfaceFromSurface(Surface*, const void*, const void*, Surface*, const void*, const void*, unsigned filter, unsigned key);

inline void CopyFace(CubeTexture* dst, int df, int dl, CubeTexture* src, int sf, int sl) {
    Surface* a; Surface* b;
    dst->GetCubeMapSurface(df, dl, &a);
    src->GetCubeMapSurface(sf, sl, &b);
    D3DXLoadSurfaceFromSurface(a, 0, 0, b, 0, 0, -1, 0);
    a->v2();
    b->v2();
}
inline void CopyFace(CubeTexture* dst, int df, int dl, Texture* src, int sl) {
    Surface* a; Surface* b;
    dst->GetCubeMapSurface(df, dl, &a);
    src->GetSurfaceLevel(sl, &b);
    D3DXLoadSurfaceFromSurface(a, 0, 0, b, 0, 0, -1, 0);
    a->v2();
    b->v2();
}

inline void GetLevelDesc(CubeTexture* t, int level, SurfaceDesc* d) {
    Surface* s;
    t->GetCubeMapSurface(0, level, &s);
    s->GetDesc(d);
    s->v2();
}

// FUNCTION: 00bd18b0
void Texture_BuildCubeMap(CubeTexture* dst, CubeTexture* src, bool srgb)
{
    Image_InitTables();
    for (int face = 0; face < 6; ++face) {
        SurfaceDesc desc;
        GetLevelDesc(src, 0, &desc);
        int w = desc.Width; int h = desc.Height;
        int n = w * 4; float* buf = new (0) float[n * h];
        LockedRect lr; int row = n * 4;
        src->LockRect(face, 0, &lr, 0, 0);
        Image_ToFloat(buf, lr.pBits, h, w, 4, row, lr.Pitch, srgb ? Pixel_ToFloatA : Pixel_ToFloatB);
        src->UnlockRect(face, 0);
        Image_ToPlanar(buf, w, h, 4);
        WindowFilter filter(3.0f);
        int levels = dst->GetLevelCount();
        for (int lv = 0; lv < levels; ++lv) {
            SurfaceDesc ld; GetLevelDesc(dst, lv, &ld);
            if (h == ld.Height && w == ld.Width) {
                CopyFace(dst, face, lv, src, face, 0);
            } else {
                int lw = ld.Width; int lh = ld.Height;
                float* mip = new (0) float[lw * lh * 4];
                int lrow = lw * 4 * sizeof(float);
                Image_Resize(mip, lh, lw, lrow, 4, buf, h, w, row, &filter, true);
                Texture* tmp;
                g_device->CreateTexture(lw, lh, 1, 0, desc.Format, 2, &tmp);
                LockedRect lr2;
                tmp->LockRect(0, &lr2, 0, 0);
                Image_FromFloat(lr2.pBits, mip, lh, lw, 4, lr2.Pitch, lrow, srgb ? Pixel_FromFloatA : Pixel_FromFloatB);
                tmp->UnlockRect(0);
                CopyFace(dst, face, lv, tmp, 0);
                g_device->ReleaseTexture(tmp);
                Mem_FreeOrRelease(mip, DAT_011e86d8);
            }
        }
        Mem_FreeOrRelease(buf, DAT_011e86d8);
    }
}
