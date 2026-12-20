// STATUS: PARTIAL (10.7%)
// FUNCTION: 0x00bd20e0
// FLAGS: /O2 /Gy /EHsc /arch:SSE2

#include <new>
#include <string.h>

extern void* g_heap;
void* __stdcall Mem_Alloc(unsigned int size, void* heap);
void __stdcall Mem_Free(void* p, void* heap);

static inline void* AllocPixels(unsigned int count) {
    unsigned int bytes = count * 4;
    void* p = Mem_Alloc(bytes, *(void**)0x011e86d8);
    if (!p) throw std::bad_alloc();
    return p;
}

struct SurfaceDesc {
    int format, type, usage, pool, multisample, quality;
    unsigned int width, height;
};
struct LockedRect { int pitch; void* pBits; };

struct Surface {
    void** vtbl;
    int Release() { return ((int (__stdcall *)(Surface*))vtbl[2])(this); }
    int GetDesc(SurfaceDesc* d) { return ((int (__stdcall *)(Surface*, SurfaceDesc*))vtbl[12])(this, d); }
    int LockRect(LockedRect* r, void* rect, unsigned int flags) { return ((int (__stdcall *)(Surface*, LockedRect*, void*, unsigned int))vtbl[13])(this, r, rect, flags); }
    int UnlockRect() { return ((int (__stdcall *)(Surface*))vtbl[14])(this); }
};

struct Texture {
    void** vtbl;
    int GetLevelCount() { return ((int (__stdcall *)(Texture*))vtbl[13])(this); }
    int GetSurfaceLevel(int level, Surface** out) { return ((int (__stdcall *)(Texture*, int, Surface**))vtbl[18])(this, level, out); }
};

struct Device {
    void** vtbl;
    int CreateTexture(unsigned int w, unsigned int h, unsigned int levels, unsigned int usage, int fmt, int pool, Texture** out) {
        return ((int (__stdcall *)(Device*, unsigned int, unsigned int, unsigned int, unsigned int, int, int, Texture**))vtbl[53])(this, w, h, levels, usage, fmt, pool, out);
    }
    int ReleaseTex(Texture* t) { return ((int (__stdcall *)(Device*, Texture*))vtbl[54])(this, t); }
};

extern "C" void __cdecl FUN_00bd20e0(Texture* srcTex, Texture* dstTex, int startLevel, float gamma, int srgb) {
    float base = (float)((double)gamma / *(const double*)0x00f148a0);
    ((void (__cdecl *)())0x00bd0360)();

    Surface* srcSurf = 0;
    srcTex->GetSurfaceLevel(0, &srcSurf);
    SurfaceDesc srcDesc;
    srcSurf->GetDesc(&srcDesc);
    srcSurf->Release();

    unsigned int sw = srcDesc.width;
    unsigned int sh = srcDesc.height;
    void* srcBuf = AllocPixels(sw * sh);

    LockedRect lr;
    srcSurf->LockRect(&lr, 0, 0);
    void* readFn = srgb ? (void*)0x00bcfb60 : (void*)0x00bcfb50;
    ((void (__cdecl *)(void*, void*, unsigned int, unsigned int, int, int, int, void*))0x00bcfbd0)(srcBuf, lr.pBits, sh, sw, 4, lr.pitch, 0, readFn);
    srcSurf->UnlockRect();
    ((void (__cdecl *)(void*, unsigned int, unsigned int, int))0x00bd03d0)(srcBuf, sw, sh, 4);

    int levels = dstTex->GetLevelCount();
    int span = levels - startLevel;
    unsigned int minDim = (sh < sw) ? sh : sw;
    float logDim = (float)((double)minDim * 0.5);
    float startVal = logDim * base;
    float step = (span > 0) ? (float)((1.0 - (double)base) / (double)span * (double)logDim) : 0.0f;

    float scale = 1.0f;
    float cur = 0.0f;
    for (int lvl = 0; lvl < levels; ++lvl) {
        Surface* lvlSurf = 0;
        dstTex->GetSurfaceLevel(lvl, &lvlSurf);
        SurfaceDesc lvlDesc;
        lvlSurf->GetDesc(&lvlDesc);
        lvlSurf->Release();

        if (lvl == startLevel) {
            cur = startVal;
        } else if (lvl > startLevel) {
            cur += step;
        }

        if (sh == lvlDesc.height && sw == lvlDesc.width && (startLevel > 0 || cur == 0.0f)) {
            ((void (__cdecl *)(Texture*, int, void*, Surface*, int, int))0x00bd0c80)(dstTex, lvl, 0, srcSurf, 0, 0);
        } else {
            void* tmp = AllocPixels(lvlDesc.width * lvlDesc.height);

            if (sh == lvlDesc.height && sw == lvlDesc.width) {
                memcpy(tmp, srcBuf, sw * sh * 4);
            } else {
                ((void (__cdecl *)(void*, unsigned int, unsigned int, int, void*, unsigned int, unsigned int, int, void*, int))0x00bd0b10)(
                    tmp, lvlDesc.width, lvlDesc.height, 4, srcBuf, sw, sh, sw * 4, 0, 0);
            }

            void* filtered = AllocPixels(lvlDesc.width * lvlDesc.height);

            ((void (__cdecl *)(void*, void*, unsigned int, unsigned int, int, float))0x00bd1cd0)(
                filtered, tmp, lvlDesc.width, lvlDesc.height, 4, cur / scale);
            ((void (__cdecl *)(void*, unsigned int, unsigned int, int))0x00bd0550)(filtered, lvlDesc.height, lvlDesc.width, 4);

            Device* dev = *(Device**)0x0127967c;
            Texture* tmpTex = 0;
            dev->CreateTexture(lvlDesc.width, lvlDesc.height, 1, 0, lvlDesc.format, 2, &tmpTex);
            LockedRect tlr;
            tmpTex->GetSurfaceLevel(0, &lvlSurf);
            lvlSurf->LockRect(&tlr, 0, 0);
            void* writeFn = srgb ? (void*)0x00bcfb90 : (void*)0x00bcfb70;
            ((void (__cdecl *)(void*, void*, unsigned int, unsigned int, int, int, int, void*))0x00bcfc50)(
                tlr.pBits, filtered, lvlDesc.width, lvlDesc.height, 4, tlr.pitch, lvlDesc.width * 4, writeFn);
            lvlSurf->UnlockRect();

            Surface* dstS = 0;
            dstTex->GetSurfaceLevel(lvl, &dstS);
            Surface* srcS = 0;
            tmpTex->GetSurfaceLevel(0, &srcS);
            ((void (__cdecl *)(Surface*, void*, void*, Surface*, void*, void*, int, int))0x00bd8280)(dstS, 0, 0, srcS, 0, 0, -1, 0);
            dstS->Release();
            srcS->Release();
            dev->ReleaseTex(tmpTex);

            Mem_Free(filtered, *(void**)0x011e86d8);
            Mem_Free(tmp, *(void**)0x011e86d8);
        }

        scale *= 0.5f;
    }

    Mem_Free(srcBuf, *(void**)0x011e86d8);
}
