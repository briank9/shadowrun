// STATUS: MATCH
// DOES: [Core] Resizes an array of 28-byte records and keeps the old contents.
// NAME: Array28_Resize_007b4640
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E28 {
    int a[7];
    E28();
    E28& operator=(const E28& o);
};
struct Vec28 {
    E28* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 007b4640
void Vec28::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E28* nd = new (g_allocDesc) E28[n];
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
