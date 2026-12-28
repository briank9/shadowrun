// STATUS: MATCH
// FUNCTION: 009740c0
// FLAGS: /O2 /Gy /arch:SSE2
// DOES: [Core] Changes the number of entries of a growable list of 12-byte records and gets more room when needed.
// NAME: Array12_SetCount_009740c0

struct AllocDesc { int x; };
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned int sz, AllocDesc& a);
void __stdcall Mem_Free(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_Free(p, g_heap); }

struct Elem12 {
    int a, b, c;
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int newCap, int oldCount) {
        if (newCap != capacity) {
            if (newCap > 0) {
                T* nd = new (g_alloc) T[newCap];
                if (data) {
                    int c = oldCount < capacity ? oldCount : capacity;
                    while (c) {
                        --c;
                        nd[c] = data[c];
                    }
                    delete[] data;
                }
                data = nd;
            } else {
                delete[] data;
                data = 0;
            }
            capacity = newCap;
        }
    }
};

struct Vec12 {
    int count;
    int reserved;
    Array<Elem12> arr;
    __forceinline void Reserve1(int n) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    }
    void SetCount(int n);
};

void Vec12::SetCount(int n) {
    Reserve1(n);
    count = n;
}
