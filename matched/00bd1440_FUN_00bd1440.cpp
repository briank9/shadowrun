// STATUS: MATCH
// DOES: [Rendering] Fills a volume texture from another one: converts every slice to floats, scales it to the size of the target level and loads the result through D3DX.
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

struct VolumeDesc { int Format, Type, Usage, Pool; unsigned Width, Height, Depth; };
struct LockedBox { int RowPitch, SlicePitch; void* pBits; };
struct Volume {
    virtual long __stdcall v0();
    virtual long __stdcall v1();
    virtual long __stdcall v2();
    virtual long __stdcall v3();
    virtual long __stdcall v4();
    virtual long __stdcall v5();
    virtual long __stdcall v6();
    virtual long __stdcall v7();
    virtual long __stdcall GetDesc(VolumeDesc* d);
};
struct VolumeTexture {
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
    virtual long __stdcall GetVolumeLevel(unsigned level, Volume** v);
    virtual long __stdcall LockBox(unsigned level, LockedBox* lb, const void* box, unsigned flags);
    virtual long __stdcall UnlockBox(unsigned level);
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
    virtual long v53();
    virtual long v54();
    virtual long v55();
    virtual long v56();
    virtual long v57();
    virtual long v58();
    virtual long CreateVolumeTexture(int w, int h, int d, int levels, int usage, int format, int pool, VolumeTexture** t);
    virtual long ReleaseVolumeTexture(VolumeTexture* t);
};
extern Device* g_device; // 0x127967c
long __stdcall D3DXLoadVolumeFromVolume(Volume*, const void*, const void*, Volume*, const void*, const void*, unsigned filter, unsigned key);

inline void CopyLevel(VolumeTexture* dst, int dl, VolumeTexture* src, int sl) {
    Volume* a; Volume* b;
    dst->GetVolumeLevel(dl, &a);
    src->GetVolumeLevel(sl, &b);
    D3DXLoadVolumeFromVolume(a, 0, 0, b, 0, 0, 1, 0);
    a->v2();
    b->v2();
}

inline void GetLevelDesc(VolumeTexture* t, int level, VolumeDesc* d) {
    Volume* s;
    t->GetVolumeLevel(level, &s);
    s->GetDesc(d);
    s->v2();
}

// FUNCTION: 00bd1440
void Texture_BuildVolume(VolumeTexture* dst, VolumeTexture* src, bool srgb)
{
    Image_InitTables();
    VolumeDesc desc;
    GetLevelDesc(src, 0, &desc);
    unsigned h = desc.Height; unsigned w = desc.Width; unsigned d = desc.Depth;
    float* buf = new (0) float[d * w * h * 4];
    LockedBox lb;
    int n = w * 4; int row = n * 4; int slice = n * h * 4;
    src->LockBox(0, &lb, 0, 0);
    {
        char* out = (char*)buf; char* in = (char*)lb.pBits;
        for (unsigned z = 0; z < d; ++z) {
            Image_ToFloat((float*)out, in, h, w, 4, row, lb.RowPitch, srgb ? Pixel_ToFloatA : Pixel_ToFloatB);
            Image_ToPlanar((float*)out, w, h, 4);
            out += slice; in += lb.SlicePitch;
        }
    }
    src->UnlockBox(0);
    WindowFilter filter(3.0f);
    for (int lv = 0; lv < 1; ++lv) {
        VolumeDesc ld; GetLevelDesc(dst, lv, &ld);
        if (h == ld.Height && w == ld.Width && d == ld.Depth) {
            CopyLevel(dst, lv, src, 0);
        } else {
            int lh = ld.Height; int lw = ld.Width; int dd = ld.Depth;
            float* mip = new (0) float[dd * lw * lh * 4];
            int lrow = lw * 4 * 4; int lslice = lw * lh * 4 * 4;
            {
                char* out = (char*)mip; char* in = (char*)buf;
                for (int z = 0; z < dd; ++z) {
                    Image_Resize((float*)out, lh, lw, lrow, 4, (float*)in, h, w, row, &filter, true);
                    out += lslice; in += slice;
                }
            }
            VolumeTexture* tmp;
            g_device->CreateVolumeTexture(lw, lh, dd, 1, 0, desc.Format, 2, &tmp);
            LockedBox lb2;
            tmp->LockBox(0, &lb2, 0, 0);
            {
                char* out = (char*)lb2.pBits; char* in = (char*)mip;
                for (int z = 0; z < dd; ++z) {
                    Image_FromFloat(out, (float*)in, lh, lw, 4, lb2.RowPitch, lrow, srgb ? Pixel_FromFloatA : Pixel_FromFloatB);
                    out += lb2.SlicePitch; in += lslice;
                }
            }
            tmp->UnlockBox(0);
            CopyLevel(dst, lv, tmp, 0);
            g_device->ReleaseVolumeTexture(tmp);
            Mem_FreeOrRelease(mip, DAT_011e86d8);
        }
    }
    Mem_FreeOrRelease(buf, DAT_011e86d8);
}
