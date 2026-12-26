// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Debug] Test of the sorter with an array object of random unsigned numbers in a range.
// NAME: RadixSort_TestUIntArray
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
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = n < capacity ? n : capacity;
                while (c) { --c; nd[c] = data[c]; }
                delete[] data;
            }
            data = nd;
        } else {
            delete[] data;
            data = 0;
        }
        capacity = n;
    }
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
    __declspec(noalias) Ringbuf* Sort(unsigned* data, int n, int key);
};

__declspec(noalias) int Rand_NextWord();
extern const float g_randScale;

// FUNCTION: 00bc3be0
bool Sample_RandomIntsRoundedSorted(int lo, int hi, unsigned n, int key)
{
    Array<unsigned> vals(n);
    unsigned d = hi - lo;
    for (unsigned i = 0; i < n; i++) {
        float t = (float)(Rand_NextWord() & 0xffffff) * g_randScale;
        vals.data[i] = (int)((float)d * t) + lo;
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
