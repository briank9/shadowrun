// STATUS: MATCH
// FUNCTION: 00692810
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Core] Changes the size of an array of 68-byte records and keeps the old entries that still fit.
// NAME: Array68_Resize_00692810

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Name { char c[0x40]; };
struct E {
    int a;
    Name n;
    E();
    E& operator=(const E& o) { a = o.a; n = o.n; return *this; }
};

struct ArrayE {
    E* data;
    int capacity;
    void SetSize(int n);
};

void ArrayE::SetSize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E* nd = new (g_allocDesc) E[n];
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
