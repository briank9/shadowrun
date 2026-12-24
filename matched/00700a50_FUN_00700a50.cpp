// STATUS: MATCH
// DOES: [Core] Resizes an array of 4-byte values that start at zero and keeps the old contents.
// NAME: ZeroedDwordArray_Resize_00700a50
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

// FUNCTION: 00700a50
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
