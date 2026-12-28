// STATUS: MATCH
// FUNCTION: 00557b90
// FLAGS: /O2 /Gy
// DOES: [Core] Shortens a growable list of 8-byte entries to at most a given number and gives the rest of the memory back.
// NAME: Vector8_Shrink_00557b90

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S8 {
    unsigned short a, b, c, d;
    S8& operator=(const S8& o) {
        c = o.c;
        a = o.a;
        d = o.d;
        b = o.b;
        return *this;
    }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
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
};

struct VecS8 {
    int count;
    int reserved;
    Array<S8> arr;

    void Shrink(int n);
};

void VecS8::Shrink(int n) {
    if (count > n) count = n;
    if (n < arr.capacity) arr.ResizeKeep(n, n);
    reserved = n;
}
