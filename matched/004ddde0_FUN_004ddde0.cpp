// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4-byte values and keeps the old entries.
// NAME: DwordArray_ResizeKeep_004ddde0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem { int v; Elem() : v(0) {} };
struct DwordVec {
    Elem* data;
    int capacity;
    void ResizeKeep(int n);
};

// FUNCTION: 004ddde0
void DwordVec::ResizeKeep(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem* nd = new (g_allocDesc) Elem[n];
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
