// FLAGS: /O2 /Ob2 /Gy /EHsc /arch:SSE2
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc3;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E32 {
    float f[8];
    E32& operator=(const E32& o) {
        f[4] = o.f[4]; f[5] = o.f[5]; f[6] = o.f[6];
        f[0] = o.f[0]; f[1] = o.f[1]; f[2] = o.f[2]; f[3] = o.f[3];
        return *this;
    }
};
struct Src { E32* data; int count; };
struct Vec32 {
    E32* data;
    int capacity;
    void Assign(const Src* s);
};
// FUNCTION: 007052c0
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
