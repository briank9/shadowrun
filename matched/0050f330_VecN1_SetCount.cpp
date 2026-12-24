// STATUS: MATCH twin of 008e28f0
// FUNCTION: 0050f330
// FLAGS: /O2 /Gy
// DOES: [Core] Sets the number of entries of an array of object references, making room when needed.
// NAME: HandleArray_SetCount_0050f330

struct AllocDesc { int x; };
extern AllocDesc g_alloc;
extern void* g_heap;
void* operator new[](unsigned int sz, AllocDesc& a);
void __stdcall Mem_Free(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_Free(p, g_heap); }

struct Elem4 {
    int v;
    Elem4();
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

struct Vec4 {
    int count;
    int reserved;
    Array<Elem4> arr;
    __forceinline void Reserve1(int n) {
        if (n > reserved) reserved = n;
        if (n > arr.capacity) arr.ResizeKeep(reserved, count);
    }
    void SetCount(int n);
};

void Vec4::SetCount(int n) {
    Reserve1(n);
    count = n;
}
