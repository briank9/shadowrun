// STATUS: MATCH twin of 0072a8b0 with 12-byte Vec3 elements
// FLAGS: /O2 /Gy
// DOES: [Math] Fills an array of 3D vectors with a copy of a given list.
// NAME: Vec3Array_AssignRange_00700fa0
// FUNCTION: 00700fa0
struct AllocDesc { int x; };
extern AllocDesc k_desc_1942e50;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct Vec4 {
    float x, y, z;
    Vec4& operator=(const Vec4& o) { x = o.x; y = o.y; z = o.z; return *this; }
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
            data = new (k_desc_1942e50) Vec4[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
