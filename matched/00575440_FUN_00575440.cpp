// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 28-byte records and keeps the old entries.
// NAME: Array28_ResizeKeep_00575440
// FUNCTION: 0x00575440
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Item_00575440 {
    float f0, f1;
    int i0, i1;
    unsigned short w0, w1, w2, w3, w4;
    short pad;
    Item_00575440();
    __forceinline Item_00575440& operator=(const Item_00575440& o) {
        f0 = o.f0;
        f1 = o.f1;
        i0 = o.i0;
        i1 = o.i1;
        w0 = o.w0;
        w1 = o.w1;
        w2 = o.w2;
        w3 = o.w3;
        w4 = o.w4;
        return *this;
    }
};

struct Array_00575440 {
    Item_00575440* data;
    int capacity;
    void Resize(int n);
};

void Array_00575440::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Item_00575440* nd = new (g_allocDesc) Item_00575440[n];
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
