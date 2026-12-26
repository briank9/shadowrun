// STATUS: MATCH
// FILLER: J_(row) (x ? x : x) is a no-code knob; unused inline helpers are kept because declaration changes can move stack slots.
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Works out the smaller levels of a texture from its first level: resizing with a filter, brightness curve and sharpening or blurring by a setting.
// NAME: Texture_BuildMipLevels
#include <new>
#include <string.h>

extern void* g_heap; // 0x11e86d8
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap); // 0x466680
enum HeapTag { HEAP };
__forceinline void* operator new[](size_t n, HeapTag) {
    void* p = Mem_AllocWithTlsHeap(n, g_heap);
    if (!p) throw std::bad_alloc();
    return p;
}
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct SurfaceDesc { int format, type, usage, pool, multisample, quality; unsigned int width, height; };
struct LockedRect { int pitch; void* bits; };
struct Surface {
    virtual long __stdcall QueryInterface(void*, void**); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release();
    virtual void __stdcall s3(); virtual void __stdcall s4(); virtual void __stdcall s5(); virtual void __stdcall s6(); virtual void __stdcall s7();
    virtual void __stdcall s8(); virtual void __stdcall s9(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual long __stdcall GetDesc(SurfaceDesc*);
};
struct Texture {
    virtual long __stdcall QueryInterface(void*, void**); virtual unsigned long __stdcall AddRef(); virtual unsigned long __stdcall Release();
    virtual void __stdcall t3(); virtual void __stdcall t4(); virtual void __stdcall t5(); virtual void __stdcall t6(); virtual void __stdcall t7();
    virtual void __stdcall t8(); virtual void __stdcall t9(); virtual void __stdcall t10(); virtual void __stdcall t11(); virtual void __stdcall t12();
    virtual unsigned long __stdcall GetLevelCount(); // 0x34
    virtual void __stdcall t14(); virtual void __stdcall t15(); virtual void __stdcall t16(); virtual void __stdcall t17();
    virtual long __stdcall GetSurfaceLevel(unsigned int, Surface**); // 0x48
    virtual long __stdcall LockRect(unsigned int, LockedRect*, const void*, unsigned long); // 0x4c
    virtual long __stdcall UnlockRect(unsigned int); // 0x50
    __forceinline Surface* GetSurf(unsigned l) { Surface* s; GetSurfaceLevel(l, &s); return s; }
};
struct RenderDevice {
#define V(n) virtual void d##n();
#define V10(n) V(n##0) V(n##1) V(n##2) V(n##3) V(n##4) V(n##5) V(n##6) V(n##7) V(n##8) V(n##9)
    V10(0) V10(1) V10(2) V10(3) V10(4) V(50) V(51) V(52)
    virtual void CreateTexture(unsigned int w, unsigned int h, unsigned int levels, unsigned int usage, int format, int pool, Texture** out); // 0xd4
    virtual void ReleaseTexture(Texture* t); // 0xd8
};
extern RenderDevice* g_device; // 0x127967c
struct ResampleFilter { virtual float Eval(float x); float radius; __forceinline ResampleFilter(float r) : radius(r) {} };
typedef float (__cdecl *ConvertFn)(float);
float __cdecl Convert_ReadLinear(float);   // 0xbcfb50
float __cdecl Convert_ReadSrgb(float);     // 0xbcfb60
float __cdecl Convert_WriteLinear(float);  // 0xbcfb70
float __cdecl Convert_WriteSrgb(float);    // 0xbcfb90
void __cdecl FUN_00bd0360();
void __cdecl FUN_00bcfbd0(float* dst, void* bits, unsigned int h, unsigned int w, int channels, int dstPitch, int srcPitch, ConvertFn fn);
void __cdecl FUN_00bcfc50(void* bits, float* src, unsigned int h, unsigned int w, int channels, int dstPitch, int srcPitch, ConvertFn fn);
void __cdecl FUN_00bd03d0(float* p, unsigned int w, unsigned int h, int channels);
void __cdecl FUN_00bd0550(float* p, unsigned int w, unsigned int h, int channels);
void __cdecl FUN_00bd0b10(float* dst, unsigned int dh, unsigned int dw, unsigned int dpitch, int channels, float* src, unsigned int sh, unsigned int sw, unsigned int spitch, ResampleFilter* filter, int flags);
void __cdecl FUN_00bd0c80(Texture* dst, int level, int a, Texture* src, int b, int c);
void __cdecl FUN_00bd1cd0(float* dst, float* src, unsigned int h, unsigned int w, int channels, float radius);
void __stdcall FUN_00bd8280(Surface* dst, void* a, void* b, Surface* src, void* c, void* d, int filter, int key);

__forceinline bool SameDim(unsigned w, unsigned h, const SurfaceDesc& d) { return h == d.height && w == d.width; }
__forceinline void LevelDesc(Texture* t, unsigned l, SurfaceDesc& d) { Surface* s; t->GetSurfaceLevel(l, &s); s->GetDesc(&d); s->Release(); }
// FUNCTION: 0x00bd20e0
void __cdecl FUN_00bd20e0(Texture* dstTex, Texture* srcTex, bool srgb, float gamma, int startLevel)
{
    float base = (float)(gamma / 100.0);
    FUN_00bd0360();
    SurfaceDesc desc; LevelDesc(srcTex, 0, desc);
    unsigned int h = desc.height; unsigned int w = desc.width; unsigned row = w * 4;
    float* src = new (HEAP) float[J_(row) * h]; // FILLER: see the header
    unsigned int pitch = row * 4; LockedRect lr;
    srcTex->LockRect(0, &lr, 0, 0);
    FUN_00bcfbd0(src, lr.bits, h, w, 4, pitch, lr.pitch, srgb ? Convert_ReadSrgb : Convert_ReadLinear);
    srcTex->UnlockRect(0);
    FUN_00bd03d0(src, w, h, 4);
    int levels = dstTex->GetLevelCount();
    int span = levels - startLevel;
    float half = (float)((float)(h < w ? h : w) * 0.25);
    float start = half * base;
    float step = (float)(span <= 0 ? 0.0 : (1.0 - base) / (float)span * half);
    float scale = 1.0f;
    float cur = 0.0f;
    ResampleFilter filter(3.0f);
    for (int level = 0; level < levels; ++level) {
        SurfaceDesc d; LevelDesc(dstTex, level, d);
        if (level >= startLevel) { if (level == startLevel) cur = start; else cur = cur + step; }
        if (h == d.height && w == d.width && (startLevel > 0 || cur == 0.0f)) {
            FUN_00bd0c80(dstTex, level, 0, srcTex, 0, 0);
        } else {
            unsigned int dh = d.height; unsigned int dw = d.width;
            float* tmp = new (HEAP) float[dw * dh * 4];
            unsigned int dpitch = dw * 4 * sizeof(float);
            if (h == d.height && w == d.width)
                memcpy(tmp, src, J_(row) * h * 4); // FILLER: see the header
            else
                FUN_00bd0b10(tmp, dh, dw, dpitch, 4, src, h, w, (int)row * 4, &filter, 0);
            float* out = new (HEAP) float[dw * dh * 4];
            FUN_00bd1cd0(out, tmp, dh, dw, 4, cur / scale);
            FUN_00bd0550(out, dw, dh, 4);
            Texture* tex;
            g_device->CreateTexture(dw, dh, 1, 0, desc.format, 2, &tex);
            LockedRect lr2;
            tex->LockRect(0, &lr2, 0, 0);
            FUN_00bcfc50(lr2.bits, out, dh, dw, 4, lr2.pitch, dpitch, srgb ? Convert_WriteSrgb : Convert_WriteLinear);
            tex->UnlockRect(0);
            Texture* t2 = tex; Surface* dstS; dstTex->GetSurfaceLevel(level, &dstS); Surface* srcS; t2->GetSurfaceLevel(0, &srcS);
            FUN_00bd8280(dstS, 0, 0, srcS, 0, 0, -1, 0);
            dstS->Release();
            srcS->Release();
            g_device->ReleaseTexture(tex);
            Mem_FreeOrRelease(out, g_heap);
            Mem_FreeOrRelease(tmp, g_heap);
        }
        scale = (float)(scale * 2.0);
    }
    Mem_FreeOrRelease(src, g_heap);
}
