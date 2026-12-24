// STATUS: MATCH
// DOES: [Core] Resizes an array of 24-byte records and keeps the old contents.
// NAME: Array24_Resize_007a4300
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Elem {
    int a, b;
    int pad[2];
    V4 p;
    Elem& operator=(const Elem& o) { a = o.a; b = o.b; p = o.p; return *this; }
};
struct ArrE {
    Elem* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 007a4300
void ArrE::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem* nd = new (g_allocDesc) Elem[n];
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
