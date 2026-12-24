// STATUS: MATCH
// DOES: [Core] Changes the size of a list of 64-byte records.
// NAME: Array64_Resize_0069bb60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct E64 { int v[16]; E64() { for (int i = 0; i < 16; ++i) v[i] = 0; } };
struct Vec64 {
    E64* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 0069bb60
void Vec64::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        E64* nd = new (g_allocDesc) E64[n];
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
