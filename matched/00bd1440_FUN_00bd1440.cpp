// FUNCTION: 00bd1440
// FLAGS: /O2 /Gy /EHsc /MT
#include <new>

extern unsigned int g_allocTag_11e86d8;
extern "C" void* __cdecl AllocPool_4665d0(unsigned int size, unsigned int tag);
extern "C" void __stdcall FreePool_466680(void* p, unsigned int tag);

inline void* __cdecl operator new[](unsigned int size, const unsigned int& tag) {
    void* p = AllocPool_4665d0(size, tag);
    if (!p) throw std::bad_alloc();
    return p;
}

struct SurfaceDesc {
    unsigned int pad0[4];
    unsigned int width;
    unsigned int height;
    unsigned int depth;
    unsigned int format;
};

struct LockedBox {
    int rowPitch;
    int slicePitch;
    void* pBits;
};

struct IDirect3DSurface {
    void* vtbl;
    int __stdcall Release() {
        typedef int (__stdcall *Fn)(void*);
        return ((Fn)(*(void***)this)[2])(this);
    }
    int __stdcall GetDesc(SurfaceDesc* d) {
        typedef int (__stdcall *Fn)(void*, SurfaceDesc*);
        return ((Fn)(*(void***)this)[8])(this, d);
    }
};

struct IDirect3DVolumeTexture {
    void* vtbl;
    int __stdcall GetVolumeLevel(unsigned int level, IDirect3DSurface** pp) {
        typedef int (__stdcall *Fn)(void*, unsigned int, IDirect3DSurface**);
        return ((Fn)(*(void***)this)[18])(this, level, pp);
    }
    int __stdcall LockBox(unsigned int level, LockedBox* lb, const void* box, unsigned int flags) {
        typedef int (__stdcall *Fn)(void*, unsigned int, LockedBox*, const void*, unsigned int);
        return ((Fn)(*(void***)this)[19])(this, level, lb, box, flags);
    }
    int __stdcall UnlockBox(unsigned int level) {
        typedef int (__stdcall *Fn)(void*, unsigned int);
        return ((Fn)(*(void***)this)[20])(this, level);
    }
};

struct IDirect3DDevice {
    void* vtbl;
    int __stdcall CreateVolumeTexture(unsigned int w, unsigned int h, unsigned int d, unsigned int levels,
        unsigned int usage, unsigned int format, unsigned int pool, IDirect3DVolumeTexture** pp) {
        typedef int (__stdcall *Fn)(void*, unsigned int, unsigned int, unsigned int, unsigned int,
            unsigned int, unsigned int, unsigned int, IDirect3DVolumeTexture**);
        return ((Fn)(*(void***)this)[59])(this, w, h, d, levels, usage, format, pool, pp);
    }
    int __stdcall ReleaseVolumeTexture(IDirect3DVolumeTexture* p) {
        typedef int (__stdcall *Fn)(void*, IDirect3DVolumeTexture*);
        return ((Fn)(*(void***)this)[60])(this, p);
    }
};

extern IDirect3DDevice* g_device_127967c;

struct FilterParam {
    void* vtbl;
    float weight;
};

extern "C" {
    void __cdecl Helper_bd0360();
    void __cdecl ConvertRow_bcfbd0(void* dst, void* src, unsigned int h, unsigned int rowPitch, unsigned int bpp, void* tmp, int dstPitch, void* fn);
    void __cdecl ProcessSlice_bd03d0(void* dst, unsigned int w, unsigned int h, unsigned int bpp);
    void __cdecl FilterSlice_bd0b10(void* dst, unsigned int h, unsigned int w, unsigned int bpp, unsigned int dstPitch, unsigned int srcPitch, void* src, unsigned int srcSlice, FilterParam* fp, int mode);
    void __cdecl PackSlice_bcfc50(void* dst, void* src, unsigned int h, unsigned int w, unsigned int bpp, int dstPitch, int srcPitch, void* fn);
    void __cdecl D3DXLoadVolumeFromVolume_bd8286(IDirect3DSurface* dst, void* a, void* b, IDirect3DSurface* src, void* c, void* d, unsigned int filter, unsigned int colorKey);
    void __cdecl ConvFn_bcfb60();
    void __cdecl ConvFn_bcfb50();
    void __cdecl ConvFn_bcfb90();
    void __cdecl ConvFn_bcfb70();
}

void __cdecl FUN_00bd1440(IDirect3DVolumeTexture* srcTex, IDirect3DVolumeTexture* dstTex, unsigned char flag) {
    Helper_bd0360();

    IDirect3DSurface* surf = 0;
    srcTex->GetVolumeLevel(0, &surf);
    SurfaceDesc desc;
    surf->GetDesc(&desc);
    surf->Release();

    unsigned int w = desc.width;
    unsigned int h = desc.height;
    unsigned int d = desc.depth;
    float* buf = new (g_allocTag_11e86d8) float[w * h * d * 4];

    LockedBox lb;
    srcTex->LockBox(0, &lb, 0, 0);
    unsigned char* pDst = (unsigned char*)buf;
    unsigned char* pSrc = (unsigned char*)lb.pBits;
    unsigned int rowBytes = w * 16;
    unsigned int sliceBytes = rowBytes * h;
    for (unsigned int z = 0; z < d; ++z) {
        void* fn = flag ? (void*)ConvFn_bcfb60 : (void*)ConvFn_bcfb50;
        ConvertRow_bcfbd0(pDst, pSrc, h, w, 4, buf, lb.rowPitch, fn);
        ProcessSlice_bd03d0(pDst, w, h, 4);
        pDst += sliceBytes;
        pSrc += lb.slicePitch;
    }
    srcTex->UnlockBox(0);

    FilterParam fp;
    fp.vtbl = 0;
    fp.weight = 1.0f;

    IDirect3DSurface* lvlSurf = 0;
    srcTex->GetVolumeLevel(0, &lvlSurf);
    SurfaceDesc ld;
    lvlSurf->GetDesc(&ld);
    lvlSurf->Release();

    if (ld.width == w && ld.height == h && ld.depth == d) {
        IDirect3DSurface* s0 = 0;
        IDirect3DSurface* s1 = 0;
        srcTex->GetVolumeLevel(0, &s0);
        dstTex->GetVolumeLevel(0, &s1);
        D3DXLoadVolumeFromVolume_bd8286(s0, 0, 0, s1, 0, 0, 1, 0);
        s0->Release();
        s1->Release();
    } else {
        float* tmp = new (g_allocTag_11e86d8) float[ld.width * ld.height * ld.depth * 4];
        unsigned int tw = ld.width * 16;
        unsigned int ts = tw * ld.height;
        unsigned char* pOut = (unsigned char*)tmp;
        unsigned char* pIn = (unsigned char*)buf;
        for (unsigned int z = 0; z < ld.depth; ++z) {
            FilterSlice_bd0b10(pOut, ld.height, ld.width, tw, 4, sliceBytes, pIn, rowBytes, &fp, 1);
            pOut += ts;
            pIn += sliceBytes;
        }
        IDirect3DVolumeTexture* tmpTex = 0;
        g_device_127967c->CreateVolumeTexture(ld.width, ld.height, ld.depth, 1, 0, desc.format, 2, &tmpTex);
        LockedBox tlb;
        tmpTex->LockBox(0, &tlb, 0, 0);
        unsigned char* pTDst = (unsigned char*)tlb.pBits;
        unsigned char* pTSrc = (unsigned char*)tmp;
        for (unsigned int z = 0; z < ld.depth; ++z) {
            void* fn = flag ? (void*)ConvFn_bcfb90 : (void*)ConvFn_bcfb70;
            PackSlice_bcfc50(pTDst, pTSrc, ld.height, ld.width, 4, tw, tlb.rowPitch, fn);
            pTDst += tlb.slicePitch;
            pTSrc += ts;
        }
        tmpTex->UnlockBox(0);

        IDirect3DSurface* dstSurf = 0;
        IDirect3DSurface* srcSurf = 0;
        srcTex->GetVolumeLevel(0, &dstSurf);
        tmpTex->GetVolumeLevel(0, &srcSurf);
        D3DXLoadVolumeFromVolume_bd8286(dstSurf, 0, 0, srcSurf, 0, 0, 1, 0);
        dstSurf->Release();
        srcSurf->Release();
        g_device_127967c->ReleaseVolumeTexture(tmpTex);
        FreePool_466680(tmp, g_allocTag_11e86d8);
    }
    FreePool_466680(buf, g_allocTag_11e86d8);
}
