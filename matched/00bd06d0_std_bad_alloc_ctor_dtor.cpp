// STATUS: 26.9% loops/calls right; cl CSEs w*h out of total=w*d*h (original computes (w*d)*h and recomputes w*h for the plane stride), which shifts all registers
// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
#include <string.h>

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

// FUNCTION: 00bd06d0
void Transpose2(float* data, int w, unsigned int h, unsigned int d)
{
    int total = w * d * h;
    float* tmp = new float[total];
    const float* s = data;
    float* plane = tmp;
    for (unsigned int k = 0; k < d; k++) {
        float* row = plane;
        for (unsigned int j = 0; j < h; j++) {
            float* p = row;
            for (int i = w; i > 0; i--) {
                *p = *s;
                s++;
                p += h;
            }
            row++;
        }
        plane += w * h;
    }
    memcpy_s(data, total * 4, tmp, total * 4);
    delete[] tmp;
}
