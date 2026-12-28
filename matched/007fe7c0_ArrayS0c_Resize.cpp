// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 12-byte records and keeps the old entries that still fit.
// NAME: Array12_Resize_007fe7c0
// FUNCTION: 007fe7c0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S0c {
    int d[3];
    S0c();
    ~S0c();
};

struct ArrayS0c {
    S0c* data;
    int capacity;
    void Resize(int n);
};

void ArrayS0c::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S0c* nd = new (g_allocDesc) S0c[n];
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
