// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 900-byte AI map areas and keeps the old entries.
// NAME: AIMapAreaArray_ResizeKeep_00594e80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc4;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E900 {
    int a[225];
    E900();
    E900& operator=(const E900& o);
};
struct Vec900 {
    E900* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00594e80
void Vec900::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E900* nd = new (g_allocDesc4) E900[n];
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
