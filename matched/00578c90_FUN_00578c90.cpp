// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 16-byte records and keeps a given number of old entries.
// NAME: Array16_ResizeKeepSome_00578c90
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E16 { int a, b; int c; unsigned char d, e, f; E16() { c = 0; d = 0; e = 0; f = 0; } };
struct Vec16 {
    E16* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 00578c90
void Vec16::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        E16* nd = new (g_allocDesc) E16[n];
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
