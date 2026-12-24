// STATUS: MATCH
// DOES: [Core] Gives an array of 12-byte points a new size and fills it with one point.
// NAME: Array12_Fill_007b1410
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct V3Array {
    V3* data;
    int capacity;
    void Fill(const V3& v, int n);
};

// FUNCTION: 007b1410
void V3Array::Fill(const V3& v, int n) {
    if (n != capacity) {
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) V3[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
    for (int i = 0; i < capacity; i++) data[i] = v;
}
