// STATUS: MATCH (const Elem8* src hoisted, int a/float b with operator=, count=0 in else)
// FLAGS: /O2 /Gy
// DOES: [Core] Copies an array of 8-byte records.
// NAME: Array8_CopyFrom_00561700
// FUNCTION: 00561700
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Elem8 {
    int a;
    float b;
    Elem8() : a(0), b(0) {}
    Elem8& operator=(const Elem8& o) { a = o.a; b = o.b; return *this; }
};
struct Vec8 {
    Elem8* data;
    int count;
    void Assign(const Vec8& o);
};
void Vec8::Assign(const Vec8& o) {
    int n = o.count;
    if (n > 0) {
        const Elem8* src = o.data;
        if (n != count) {
            if (data) delete[] data;
            count = n;
            data = new (g_allocDesc) Elem8[n];
        }
        for (int i = 0; i < count; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        count = 0;
        data = 0;
    }
}
