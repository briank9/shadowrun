// STATUS: 55.7% only the element-copy loop differs (orig: mov eax,[data]; add eax,edi; fld [eax+ecx]; add eax,ecx), rest identical (rc_bad)
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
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
struct Quad {
    float a, b, c, d;
    Quad& operator=(const Quad& o) { a = o.a; b = o.b; c = o.c; d = o.d; return *this; }
};
struct Sub { int d[6]; void Reset(int n); };

struct Buf16 {
    int f0;          // +0x00
    Vec<Quad> vec;   // +0x04
    Sub sub;         // +0x14
    int f2c;         // +0x2c
    bool f30;        // +0x30
    void ResetResize(bool b);
};

// FUNCTION: 004d12f0
void Buf16::ResetResize(bool b) {
    f0 = 0;
    vec.SetCount(0);
    sub.Reset(0);
    f30 = false;
    f2c = b ? -1 : 0;
}
