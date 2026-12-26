// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Debug] Test of the sorter with random unsigned numbers in a range.
// NAME: RadixSort_TestUInts
#include <new>

void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
__declspec(noalias) void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;                                  // 0x011e86d8

inline void* operator new[](unsigned int size)
{
    void* p = Mem_AllocWithTlsHeap(size, g_heap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    ~Array() { if (data) delete[] data; }
};

struct Ringbuf {
    Array<int> a;
    Array<int> b;
    Array<int> c;
    Array<int> d;
    int pos;
    int x24;
    int x28;
    __declspec(noalias) Ringbuf();
    __declspec(noalias) Ringbuf* Sort(unsigned* data, unsigned n, int key);
};

__declspec(noalias) int Rand_NextWord();
extern const float g_randScale;

// FUNCTION: 00bc3a10
bool Sample_RandomSortedUInts(int lo, int hi, unsigned n, int key)
{
    unsigned* vals = new unsigned[n];
    unsigned d = hi - lo;
    for (unsigned i = 0; i < n; i++) {
        float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
        vals[i] = (int)((float)d * t) + lo;
    }
    Ringbuf rb;
    Array<int>& rk = rb.Sort(vals, n, key)->c;
    for (unsigned j = 0; j < n - 1; j++) {
        int* p = &rk.data[j];
        if (vals[p[0]] > vals[p[1]])
            rb.Sort(vals, n, key);
    }
    delete[] vals;
    return true;
}
