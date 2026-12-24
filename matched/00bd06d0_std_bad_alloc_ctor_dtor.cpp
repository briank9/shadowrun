// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
#include <new>
#include <string.h>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, int heap);
void __stdcall Mem_FreeOrRelease(void* p, int heap);
extern int g_heap;

inline void* __cdecl operator new[](size_t size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (!p) { throw std::bad_alloc(); } return p;
}
inline void __cdecl operator delete[](void* p)
{
    Mem_FreeOrRelease(p, g_heap);
}

// FILLER: makes no code; keeps w * d * h separate from the w * h of the loop and fixes the order of the first multiply.
template<class T> __forceinline T KeepApart(T x) { return x ? x : x; }
// FUNCTION: 00bd06d0
void Transpose2(float* data, int w, unsigned int h, unsigned int d)
{
    int width = KeepApart(w);
    int total = KeepApart(d) * KeepApart(width) * h;
    float* tmp = new float[total];
    const float* s = data;
    for (unsigned int k = 0; k < d; k++) {
        for (unsigned int j = 0; j < h; j++) { float* p = &tmp[k * h * w + j];
            for (int i = w; i > 0; i--) { *p = *s; s++; p += h; }
        }
    }
    memcpy_s(data, total * 4, tmp, total * 4);
    delete[] tmp;
}
// NAME: Volume_TransposeFloats
// DOES: [Library] Transposes every slice of a float volume in place: writes each row as a column into a temporary buffer and copies the result back over the input.
