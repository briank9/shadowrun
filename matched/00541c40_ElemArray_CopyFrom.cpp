// STATUS: MATCH
// FUNCTION: 00541c40
// FLAGS: /O2 /Gy
// DOES: [Core] Copies a whole array of 96-byte records from another array; the old contents are lost.
// NAME: Array96_CopyFrom_00541c40

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Struct64 {
    int d[16];
    Struct64& operator=(const Struct64& o);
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
    void CopyFrom(const ElemArray& src);
};

void ElemArray::CopyFrom(const ElemArray& src) {
    int n = src.capacity;
    if (n > 0) {
        Elem* s = src.data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) Elem[n];
        }
        for (int i = 0; i < capacity; ++i)
            data[i] = s[i];
    } else {
        if (data) {
            delete[] data;
            capacity = 0;
            data = 0;
        }
    }
}
