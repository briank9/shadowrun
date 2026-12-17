// STATUS: 14.8% different layout (count stored at +0, data +8, capacity +0xc, desc 0x1279918); plain Elem8Vec shape does not fit
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;                         // 0x011e86e0
extern void* g_heap;                                  // 0x011e86d8
void* operator new[](unsigned int bytes, AllocDesc& d); // 0x004010e1
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Elem8 { int a[2]; };
struct Elem8Vec {
    Elem8* data;
    int capacity;
    void Resize(int n);
};

// FUNCTION: 00557c80
void Elem8Vec::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Elem8* nd = new (g_allocDesc) Elem8[n];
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
