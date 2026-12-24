// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of an array of 32-byte records and keeps the old entries.
// NAME: Array32_ResizeKeep_00566e00
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec32 { __int64 a[4]; };
struct RecVec {
    Rec32* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00566e00
void RecVec::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Rec32* nd = new (g_allocDesc) Rec32[n];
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
