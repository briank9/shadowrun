// STATUS: MATCH
// DOES: [Core] Resizes an array of 24-byte records, copies the kept records over and frees the old storage.
// FUNCTION: 0054c640
// FLAGS: /O2 /Gy

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct G1 { int b, c, d, e; G1& operator=(const G1& o) { b = o.b; c = o.c; d = o.d; e = o.e; return *this; } };
struct S24 {
    int a; G1 g1;
    int f;
    S24();
    S24& operator=(const S24& o) {
        a = o.a; g1 = o.g1;
        return *this;
    }
};

struct ArrayS24 {
    S24* data;
    int capacity;
    void Resize(int n);
};

void ArrayS24::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        S24* nd = new (g_allocDesc) S24[n];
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
