// STATUS: MATCH (capacity stored through a reference: int& cr = capacity; cr = n;)
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Limits an array of 4-byte values to a given number of entries and gives back the memory above that.
// NAME: DwordArray_Shrink_004cfeb0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct V4 {
    int lo;
    int count;
    unsigned* data;
    int capacity;
    void Shrink(int n);
};
// FUNCTION: 004cfeb0
void V4::Shrink(int n) {
    if (lo > n) lo = n;
    if (n < capacity) {
        if (n > 0) {
            unsigned* nd = new (g_allocDesc) unsigned[n];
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
        int& cr = capacity; cr = n;
    }
    count = n;
}
