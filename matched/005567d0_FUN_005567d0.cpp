// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 8-byte records and keeps a given number of old entries.
// NAME: Array8_ResizeKeepSome_005567d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc2;  // desc 0x01279918
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E8 { short a, b, c, d; E8& operator=(const E8& o) { c = o.c; a = o.a; d = o.d; b = o.b; return *this; } };
struct Vec8 {
    E8* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 005567d0
void Vec8::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        E8* nd = new (g_allocDesc2) E8[n];
        if (data) {
            int c = keep < capacity ? keep : capacity;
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
