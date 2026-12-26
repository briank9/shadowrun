// STATUS: MATCH
// FLAGS: /O2 /Gy /MD /EHsc
// DOES: [Image] Resizes a picture of floats, first in one direction, then in the other, with a filter.
// NAME: Image_Resize
#include <new>
extern void* DAT_011e86d8;                                          // heap
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap); // 0x4665d0
void __stdcall Mem_FreeOrRelease(void* p, void* heap);       // 0x466680

inline void* operator new[](unsigned int n, int) { void* p = Mem_AllocWithTlsHeap(n, DAT_011e86d8); if (!p) throw std::bad_alloc(); return p; }
struct Kernel { int n; float* weights; };
inline void FreeKernel(Kernel* k) { Mem_FreeOrRelease(k->weights, DAT_011e86d8); Mem_FreeOrRelease(k, DAT_011e86d8); }
Kernel* __cdecl BuildKernel(int dst, int src, int filter);                     // 0xbd0850
void __cdecl FlipRows(float* img, int w, int h, int ch);                       // 0xbd0550
void __cdecl ApplyKernel(float* dst, float* src, Kernel* k, int srcRows, int rows, int cols, int ch);  // 0xbcf750

// FUNCTION: 00bd0b10
void __cdecl Image_Resize(float* dst, int dstH, int dstW, int p4, int ch, float* src, int srcH, int srcW, int p9, int filter, bool flip)
{
    Kernel* kx = BuildKernel(dstW, srcW, filter);
    Kernel* ky; if (dstH == dstW && srcH == srcW) ky = kx; else ky = BuildKernel(dstH, srcH, filter);
    float* tmp = new (0) float[dstW * ch * srcH];
    ApplyKernel(tmp, src, kx, srcW, srcH, dstW, ch);
    ApplyKernel(dst, tmp, ky, srcH, dstW, dstH, ch);
    if (flip) FlipRows(dst, dstW, dstH, ch);
    if (ky != kx) FreeKernel(ky);
    FreeKernel(kx);
    Mem_FreeOrRelease(tmp, DAT_011e86d8);
}
