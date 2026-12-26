// STATUS: MATCH (image resampler contribution list: reflect-border filter weights)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
// DOES: [Image] Works out for each new pixel which old pixels count and how much, with a filter for making a picture smaller or larger.
// NAME: Image_BuildResizeWeights
#include <new>
#include <math.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

inline void* __cdecl operator new[](size_t size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void __cdecl operator delete[](void* p)
{
    Mem_FreeOrRelease(p, g_heap);
}

struct Contrib { int pixel; float weight; };
struct CList { int n; Contrib* p; };
struct Filter { virtual float Eval(float t); float support; };

// FUNCTION: 00bd0850
CList* MakeContrib(int dst, int src, Filter* filt)
{
    float scale = (float)src / (float)dst;
    CList* list = new CList[dst];
    if (scale > 1.0f) {
        float half = (scale - 1.0) * 0.5;
        float width = filt->support * scale;
        int span = (int)width * 2 + 1;
        float fscale = 1.0 / scale;
        Contrib* buf = new Contrib[span * dst];
        for (int i = 0; i < dst; i++) {
            list[i].n = 0;
            list[i].p = buf + i * span;
            float center = i * scale + half;
            int right = (int)floor(center + width);
            for (int j = (int)ceil(center - width); j <= right; j++) {
                Contrib* c = &list[i].p[list[i].n++];
                int k = j;
                for (;;) {
                    if (k < 0) k = -k;
                    else if (k >= src) k = src * 2 - k - 1;
                    else break;
                }
                c->pixel = k;
                c->weight = filt->Eval((center - j) * fscale) * fscale;
            }
        }
    }
    return list;
}
