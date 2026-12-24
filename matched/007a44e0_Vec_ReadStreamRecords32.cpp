// STATUS: MATCH
// DOES: [Data] Reads an array of 32-byte records (turn and place of light probes) from a file.
// NAME: Array32_Read_007a44e0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Stream {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5();
    virtual void Read(void* p, int n);
};

struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V4 { float x, y, z, w; V4& operator=(const V4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct Elem {
    V4 q;
    V3 p;
    int pad;
    Elem& operator=(const Elem& o) { p = o.p; q = o.q; return *this; }
};

template<class T> struct Array {
    T* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            T* nd = new (g_allocDesc) T[n];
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
};

// FUNCTION: 007a44e0
Stream& Vec_ReadStreamRecords32(Stream& s, Array<Elem>& a)
{
    int n;
    s.Read(&n, 4);
    a.Resize(n);
    if (n > 0)
        s.Read(a.data, a.capacity * sizeof(Elem));
    return s;
}
