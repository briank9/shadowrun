// STATUS: MATCH (single param ResizeKeep(int n): original is ret 4, keep param removed)
// DOES: [Core] Changes the size of an array of 8-byte entries and keeps the old entries.
// NAME: Array8_ResizeKeep_00510340
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Pair8 { int a; int b; };
struct PairVec {
    Pair8* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 00510340
void PairVec::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Pair8* nd = new (g_allocDesc) Pair8[n];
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
