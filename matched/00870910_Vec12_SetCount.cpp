// STATUS: MATCH
// FUNCTION: 00870910
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Changes the number of entries of a growable list of 12-byte records and gets more room when needed.
// NAME: Array12_SetCount_00870910

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_Free(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_Free(p, g_heap); }

struct Rec {
    int x;
    int y;
    float z;
    Rec();
    Rec& operator=(const Rec& o) {
        x = o.x; y = o.y; z = o.z;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int newCap, int keep) {
        if (newCap != capacity) {
            if (newCap > 0) {
                T* nd = new (g_allocDesc) T[newCap];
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
            capacity = newCap;
        }
    }
};

template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve1(int n) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    }
    void SetCount(int n);
};

template<class T> void Vec<T>::SetCount(int n) {
    Reserve1(n);
    count = n;
}
template struct Vec<Rec>;
