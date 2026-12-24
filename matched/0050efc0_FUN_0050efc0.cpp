// STATUS: MATCH
// DOES: [Core] Changes the size of an array of object references and keeps a given number of old entries.
// NAME: HandleArray_ResizeKeepSome_0050efc0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem { int v; Elem(); };
struct DwordVec {
    Elem* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};

// FUNCTION: 0050efc0
void DwordVec::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        Elem* nd = new (g_allocDesc) Elem[n];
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
