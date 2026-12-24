// STATUS: MATCH
// FLAGS: /O2 /Ob2 /Gy /EHsc /arch:SSE2
// DOES: [Data] Copies an array of 32 byte elements (four floats and three floats each) from another array, reallocating the storage when the size differs.
// FUNCTION: 007052c0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc3;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Q4 { float x, y, z, w; Q4& operator=(const Q4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; } };
struct E32 { Q4 q; V3 v; float h; E32& operator=(const E32& o) { v = o.v; q = o.q; return *this; } };
struct Src { E32* data; int count; };
struct Vec32 {
    E32* data;
    int capacity;
    void Assign(const Src* s);
};
void Vec32::Assign(const Src* s) {
    int n = s->count;
    if (n > 0) {
        E32* src = s->data;
        if (n != capacity) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc3) E32[n];
        }
        for (int i = 0; i < capacity; ++i) data[i] = src[i];
    } else if (data) {
        delete[] data;
        capacity = 0;
        data = 0;
    }
}
