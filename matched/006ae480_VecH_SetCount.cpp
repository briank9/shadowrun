// STATUS: MATCH
// FUNCTION: 006ae480
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the number of entries of a growable list of object references and gets more room when needed.
// NAME: HandleVector_SetCount_006ae480
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct H {
    unsigned h;
    H();
    ~H();
    H& operator=(const H& o);
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n != capacity) {
            if (n > 0) {
                T* nd = new (g_allocDesc) T[n];
                if (data) {
                    int c = keep < capacity ? keep : capacity;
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
    }
};

template<class T> struct Vec {
    int count;
    int maxCount;
    Array<T> arr;
    void SetCount(int n);
};

template<class T> void Vec<T>::SetCount(int n) {
    if (n > maxCount) maxCount = n;
    if (n > arr.capacity) {
        arr.ResizeKeep(maxCount, count);
    }
    count = n;
}
template struct Vec<H>;
