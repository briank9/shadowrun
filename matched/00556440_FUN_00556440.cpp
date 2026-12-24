// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of an array of 12-byte records and keeps the old entries.
// NAME: Array12_ResizeKeep_00556440
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct P3x {
    int a[3];
};
struct PairArr {
    P3x* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 00556440
void PairArr::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        P3x* nd = new (g_allocDesc) P3x[n];
        if (data) {
            int c = n < capacity ? n : capacity;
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
    capacity = n;
}
