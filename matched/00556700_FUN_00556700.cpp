// STATUS: MATCH - wrong parameter count (ret N of the original), one parameter less than the twin
// DOES: [Core] Changes the size of an array of groups of four 2-byte numbers and keeps the old entries.
// NAME: Short4Array_ResizeKeep_00556700
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc2;  // desc 0x01279918
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 { short a, b, c, d; E8& operator=(const E8& o) { c = o.c; a = o.a; d = o.d; b = o.b; return *this; } };
struct ShortQuadVec556 {
    E8* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00556700
void ShortQuadVec556::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E8* nd = new (g_allocDesc2) E8[n];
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
