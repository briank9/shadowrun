// STATUS: MATCH
// FUNCTION: 008707f0
// FLAGS: /O2 /Gy
// DOES: [Core] Changes the size of an array of 12-byte records and keeps a given number of the old entries.
// NAME: Array12_ResizeKeep_008707f0

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct S12b {
    int a;
    int b;
    float c;
    S12b();
    S12b& operator=(const S12b& o) {
        a = o.a;
        b = o.b;
        c = o.c;
        return *this;
    }
};

struct ArrayS12b {
    S12b* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

void ArrayS12b::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        S12b* nd = new (g_allocDesc) S12b[n];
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
