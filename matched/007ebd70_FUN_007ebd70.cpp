// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Resizes an array of 16 byte elements and keeps the existing elements.
// FUNCTION: 007ebd70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E8f {
    float f0;
    int pad4; struct T { int a, b; } t;
    E8f();                                            // 0x7ebf00
    E8f& operator=(const E8f& o) { f0 = o.f0; t = o.t; return *this; }
};
struct Vec8f {
    E8f* data;
    int count;
    void Resize(int n);
};
void Vec8f::Resize(int n) {
    if (n == count) return;
    if (n > 0) {
        E8f* nd = new (g_allocDesc) E8f[n];
        if (data) {
            int c = n < count ? n : count;
            if (c) { do { --c; nd[c] = data[c]; } while (c); }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    count = n;
}
