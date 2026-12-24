// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Core] Fills an array of 16-byte entries from a block of memory.
// NAME: Array16_AssignBlock_004d03a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E4 {
    float x, y, z, w;
    E4& operator=(const E4& o) { x = o.x; y = o.y; z = o.z; w = o.w; return *this; }
};
struct VecE4 {
    E4* data;
    int count;
    void Assign(const E4* src, int n);
};
// FUNCTION: 004d03a0
void VecE4::Assign(const E4* src, int n) {
    if (n != count) {
        if (n > 0) {
            if (data) delete[] data;
            count = n;
            data = new (g_allocDesc) E4[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    for (int i = 0; i < count; i++) data[i] = src[i];
}
