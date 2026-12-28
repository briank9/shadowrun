// STATUS: MATCH
// DOES: [Containers] Assigns an array of 12-byte vectors from a pointer and a count: allocates a new buffer when the count changes, then copies the elements.
// FLAGS: /O2 /Gy
// FUNCTION: 009533f0
struct AllocDesc { int x; };
extern AllocDesc k_desc_11e86e0;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
extern void* g_heap;
struct Vec3 {
    float x, y, z;
    Vec3& operator=(const Vec3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};
struct Arr3 {
    Vec3* data;
    int count;
    void Assign(const Vec3* src, int n);
};
void Arr3::Assign(const Vec3* src, int n) {
    if (n != count) {
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            count = n;
            data = new (k_desc_11e86e0) Vec3[n];
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
