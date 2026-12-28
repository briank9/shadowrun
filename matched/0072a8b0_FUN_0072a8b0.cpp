// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Core] Fills an array with a given number of 16-byte records, copied from a plain list in memory.
// NAME: Array16_Assign_0072a8b0
// FUNCTION: 0072a8b0
struct AllocDesc { int x; };
extern AllocDesc k_desc_1279914;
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
            data = new (k_desc_1279914) Vec4[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
