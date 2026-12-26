// STATUS: MATCH (float array transpose through a temp new float[]; x87 copies, no /arch:SSE2)
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Image] Reorders a picture in place: from the channels side by side to one channel after the other.
// NAME: Image_InterleavedToPlanar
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

// FUNCTION: 00bd03d0
void Transpose(float* data, int n, unsigned int m, unsigned int k)
{
    int nk = n * k;
    int total = nk * m;
    float* tmp = new float[total];
    float* d = tmp;
    for (unsigned int i = 0; i < k; i++) {
        for (unsigned int j = 0; j < m; j++) {
            float* s = data + i + j * nk;
            for (int l = n; l > 0; l--) {
                *d++ = *s;
                s += k;
            }
        }
    }
    memcpy_s(data, total * 4, tmp, total * 4);
    delete[] tmp;
}
