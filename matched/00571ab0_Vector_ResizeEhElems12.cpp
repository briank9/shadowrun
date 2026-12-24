// STATUS: MATCH improved from 98.8% by knobs: J_(nd) L35
// DOES: [Core] Changes the size of an array of 12-byte records with an object reference and keeps the old entries.
// NAME: RefArray12_ResizeKeep_00571ab0
template<class T> __forceinline T J_(T x) { return x ? x : x; }
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct H {
    unsigned h;
    void Assign(const H* p);                          // 0x0049b540
};
struct E {
    H h;
    float a;
    float b;
    E();                                              // 0x005719e0
    ~E();                                             // 0x005719d0
    E& operator=(const E& o) { h.Assign(&o.h); a = o.a; b = o.b; return *this; }
};
struct Arr {
    E* data;
    int capacity;
    void Resize(int n);
};
// FUNCTION: 00571ab0
void Arr::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E* nd = new (g_allocDesc) E[n];
        if (data) {
            int c = n < capacity ? n : capacity;
            while (c) { --c; nd[c] = data[c]; }
            delete[] data;
        }
        data = J_(nd);
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
