// STATUS: MATCH
// DOES: [Debug] Test of the sorter with an array object of random floats in a range.
// NAME: RadixSort_TestFloatArray
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
__declspec(noalias) void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    Array() : data(0), capacity(0) {}
    __declspec(noalias) Array(int n);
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
    __declspec(noalias) Ringbuf* Sort(float* data, int n, int key);
};

__declspec(noalias) int Rand_NextWord();
extern const float g_randScale;

// FUNCTION: 00bc3870
bool Sample_RandomSortedFloats(float lo, float hi, unsigned n, int key)
{
    Array<float> vals(n);
    float d = hi - lo;
    for (unsigned i = 0; i < n; i++) {
        float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
        float s = t * d;
        vals.data[i] = s + lo;
    }
    Ringbuf rb;
    Array<int>& rk = rb.Sort(vals.data, vals.capacity, key)->c;
    for (unsigned j = 0; j < n - 1; j++) {
        int* p = &rk.data[j];
        if (vals.data[p[0]] > vals.data[p[1]])
            rb.Sort(vals.data, vals.capacity, key);
    }
    return true;
}
