// STATUS: 86.9% copied from near-twin 0072a8b0, which matches
// FLAGS: /O2 /Gy
// FUNCTION: 009533f0
struct AllocDesc { int x; };
extern AllocDesc k_desc_11e86e0;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct Vec4 {
    float x, y, z, w;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct Arr4 {
    Vec4* data;
    int count;
    void Assign(const Vec4* src, int n);
};
void Arr4::Assign(const Vec4* src, int n) {
    if (n != count) {
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            count = n;
            data = new (k_desc_11e86e0) Vec4[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
