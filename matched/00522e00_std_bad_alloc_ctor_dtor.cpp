// STATUS: 92.9% only the 2nd Vec copy loop reassociates data+ecx+ebx differently (lea/add vs add/fld[eax+ebx]); rest shifts by 2 bytes of loop padding
// FLAGS: /O2 /Gy /EHsc /arch:SSE2 /MD
#include <new>
void* __stdcall Mem_AllocWithTlsHeap(unsigned int size, void* heap);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
extern void* g_heap;      // 0x011e86d8
extern void* g_allocHeap; // 0x011e86e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
inline void* operator new[](unsigned int bytes, AllocDesc&) {
    void* p = Mem_AllocWithTlsHeap(bytes, g_allocHeap);
    if (p == 0) throw std::bad_alloc();
    return p;
}
inline void operator delete[](void* p, AllocDesc&) { Mem_FreeOrRelease(p, g_heap); }
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void ResizeKeep(int n, int keep) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
            if (data) {
                int c = keep < capacity ? keep : capacity;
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
};
template<class T> struct Vec {
    int count;
    int reserved;
    Array<T> arr;
    __forceinline void Reserve(int n, const int& keep) { if (n > reserved) reserved = n; if (n > arr.capacity) arr.ResizeKeep(reserved, keep); }
    __forceinline void SetCount(int n) { Reserve(n, count); count = n; }
};

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* dst, int size);
};

struct V2 { float x, y; V2& operator=(const V2& o) { x = o.x; y = o.y; return *this; } };
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct EA {
    V4 m0;
    V4 m1;
    V3 m2;
    int pad;
    EA& operator=(const EA& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
};
struct EB {
    V4 m0;
    V4 m1;
    V3 m2;
    int pad;
    EB& operator=(const EB& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
};
struct EC {
    V4 m0;
    V4 m1;
    V3 m2;
    int pad;
    EC& operator=(const EC& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
};
struct ED {
    V4 m0;
    V4 m1;
    V3 m2;
    int pad;
    ED& operator=(const ED& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
};
struct EE {
    V4 m0;
    V4 m1;
    V3 m2;
    int pad;
    EE& operator=(const EE& o) { m0 = o.m0; m1 = o.m1; m2 = o.m2; return *this; }
};


struct Obj {
    float pos[3];
    Vec<EA> a;
    Vec<EB> b;
    Vec<EC> c;
    Vec<ED> d;
    Vec<EE> e;
    int Load(Stream* s, const unsigned* key);
};

template<class T> __forceinline void ReadVec(Stream* s, Vec<T>& v, int& n, int& sz)
{
    s->Read(&n, 4);
    v.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&v.arr.data[i], sizeof(T));
        sz += sizeof(T);
    }
}

// FUNCTION: 00522e00
int Obj::Load(Stream* s, const unsigned* key)
{
    int sz = 0x74;
    int n;
    if ((*key & 0xfff00000) < 0x400000) {
        bool x;
        s->Read(&x, 1);
        s->Read(&x, 1);
        bool y;
        s->Read(&y, 1);
    }
    s->Read(pos, 0xc);
    s->Read(&n, 4);
    a.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&a.arr.data[i], sizeof(EA));
        sz += sizeof(EA);
    }
    s->Read(&n, 4);
    b.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&b.arr.data[i], sizeof(EB));
        sz += sizeof(EB);
    }
    s->Read(&n, 4);
    c.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&c.arr.data[i], sizeof(EC));
        sz += sizeof(EC);
    }
    if ((*key & 0xfff00000) >= 0x400000) {
    s->Read(&n, 4);
    d.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&d.arr.data[i], sizeof(ED));
        sz += sizeof(ED);
    }
    }
    if ((*key & 0xfff00000) >= 0x500000) {
    s->Read(&n, 4);
    e.SetCount(n);
    for (int i = 0; i < n; ++i) {
        s->Read(&e.arr.data[i], sizeof(EE));
        sz += sizeof(EE);
    }
    }
    return sz;
}
