// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 96-byte records and keeps the old entries.
// NAME: Array96_ResizeKeep_00541b30
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Struct64 {
    int d[16];
    Struct64& operator=(const Struct64& o);   // 0x005406c0
};
struct Elem {
    Struct64 a;
    float f[8];
    Elem& operator=(const Elem& o) {
        a = o.a;
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6]; f[7] = o.f[7];
        return *this;
    }
};

struct ElemArray {
    Elem* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 00541b30
void ElemArray::Resize(int n)
{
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
