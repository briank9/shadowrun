// STATUS: MATCH
// DOES: [Core] Changes the size of an array of decimal numbers and keeps the old entries.
// NAME: FloatArray_ResizeKeep_005123d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Flt {
    float v;
    Flt& operator=(const Flt& o) { v = o.v; return *this; }
};

struct FloatArray {
    Flt* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 005123d0
void FloatArray::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Flt* nd = new (g_allocDesc) Flt[n];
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
