// STATUS: MATCH
// DOES: [Lights] Grows the list of light map pages so that a given page exists.
// NAME: LightmapPageArray_Grow
// FUNCTION: 0x0070a4b0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct __declspec(align(16)) Entry40 {
    int a[16];
    Entry40();
    ~Entry40();
    Entry40& operator=(const Entry40&);
};
struct Array_0070a4b0 {
    Entry40* data;
    int capacity;
    __forceinline void Resize(int n) {
        if (n == capacity) return;
        if (n > 0) {
            Entry40* nd = new (g_allocDesc) Entry40[n];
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
    void Grow(int i);
};
void Array_0070a4b0::Grow(int i) { if (i >= capacity) Resize(i + 1); }
