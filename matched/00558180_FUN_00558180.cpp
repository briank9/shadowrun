// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 136-byte records and keeps the old entries.
// NAME: Array136_ResizeKeep_00558180
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc4;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E136 {
    int a[34];
    E136();
    E136& operator=(const E136& o);
};
struct Vec136 {
    E136* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00558180
void Vec136::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E136* nd = new (g_allocDesc4) E136[n];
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
