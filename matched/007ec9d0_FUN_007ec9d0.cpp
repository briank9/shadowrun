// STATUS: MATCH
// DOES: [Core] Changes the size of a list of 8-byte records and keeps what is in it.
// NAME: Array8_Resize_007ec9d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E8f {
    float f0;
    int f4;
    E8f();                                            // 0x7ebf00
    E8f& operator=(const E8f& o) { f0 = o.f0; f4 = o.f4; return *this; }
};
struct Vec8f {
    E8f* data;
    int count;
    void Resize(int n);
};
// FUNCTION: 007ec9d0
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
