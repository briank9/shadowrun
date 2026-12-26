// STATUS: MATCH (D3D surface LockRect + vertical/horizontal 32bpp flip)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Rendering] Turns the picture in a rectangle of a surface upside down, left to right, or both.
// NAME: D3D_FlipSurface
#include <new>
#include <string.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

inline void* operator new[](unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct RECT_ { int left, top, right, bottom; };
struct LOCKED_RECT_ { int Pitch; void* pBits; };

struct ISurface {
    virtual void __stdcall s00(); virtual void __stdcall s01(); virtual void __stdcall s02();
    virtual void __stdcall s03(); virtual void __stdcall s04(); virtual void __stdcall s05();
    virtual void __stdcall s06(); virtual void __stdcall s07(); virtual void __stdcall s08();
    virtual void __stdcall s09(); virtual void __stdcall s10(); virtual void __stdcall s11();
    virtual void __stdcall s12();
    virtual long __stdcall LockRect(LOCKED_RECT_* lr, const RECT_* r, unsigned long flags);
    virtual long __stdcall UnlockRect();
};

// FUNCTION: 00bd0dd0
void Surface_Flip(ISurface* s, const RECT_* r, bool flipV, bool flipH)
{
    unsigned int w = r->right - r->left;
    unsigned int h = r->bottom - r->top;
    LOCKED_RECT_ lr;
    s->LockRect(&lr, r, 0);
    char* bits = (char*)lr.pBits;
    int pitch = lr.Pitch;
    if (flipV) {
        int* tmp = new int[w];
        for (unsigned int i = 0; i < (h >> 1); ++i) {
            memcpy(tmp, bits + i * pitch, w * 4);
            memcpy(bits + i * pitch, bits + (h - 1 - i) * pitch, w * 4);
            memcpy(bits + (h - 1 - i) * pitch, tmp, w * 4);
        }
        delete[] tmp;
    }
    if (flipH) {
        for (unsigned int y = 0; y < h; ++y) {
            int* p = (int*)(bits + y * pitch);
            for (unsigned int x = 0; x < (w >> 1); ++x) {
                int t = p[x];
                p[x] = p[w - 1 - x];
                p[w - 1 - x] = t;
            }
        }
    }
    s->UnlockRect();
}
