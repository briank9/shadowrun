// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 16-byte records and keeps the old entries.
// NAME: Array16_ResizeKeep_00564e90
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E16 { int v[4]; E16() { v[0] = 0; v[1] = 0; v[2] = 0; v[3] = 0; } };
struct Vec16 {
    E16* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 00564e90
void Vec16::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E16* nd = new (g_allocDesc) E16[n];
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
