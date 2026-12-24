// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of an array of 12-byte entries and keeps the old entries.
// NAME: Array12_ResizeKeep_004dcaa0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct V3 { float x, y, z; V3& operator=(const V3& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct Arr12 {
    V3* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 004dcaa0
void Arr12::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        V3* nd = new (g_allocDesc) V3[n];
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
