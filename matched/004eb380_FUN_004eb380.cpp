// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 12-byte entries and keeps a given number of old entries.
// NAME: Array12_ResizeKeepSome_004eb380
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem12 { int a[3]; };
struct Elem12Vec {
    Elem12* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 004eb380
void Elem12Vec::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        Elem12* nd = new (g_allocDesc) Elem12[n];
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
