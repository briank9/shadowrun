// STATUS: MATCH
// FUNCTION: 00698de0
// COMPILER: 1400
// FLAGS: /O2 /Gy
// DOES: [Core] Copies a whole array of 68-byte records from another array; the old contents are lost.
// NAME: Array68_CopyFrom_00698de0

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
    void CopyFrom(const ArrayE& o);
};

void ArrayE::CopyFrom(const ArrayE& o) {
    int n = o.capacity;
    if (n > 0) {
        const E* src = o.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) E[n];
        }
        for (int i = 0; i < capacity; i++) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
