// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 2-byte numbers and keeps a given number of old entries.
// NAME: WordArray_ResizeKeepSome_004ce870
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct IntArray {
    short* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 004ce870
void IntArray::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        short* nd = new (g_allocDesc) short[n];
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
