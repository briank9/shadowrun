// STATUS: MATCH
// DOES: [Network] Changes the size of the list of dedicated servers.
// NAME: DedicatedServerInfoArray_Resize_006f2db0
// FUNCTION: 0x006f2db0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }

struct Rec280 {
    int a[160];
    Rec280();
    ~Rec280();
    Rec280& operator=(const Rec280&);
};
struct Arr_006f2db0 {
    Rec280* data;
    int capacity;
    void Resize(int n);
};
void Arr_006f2db0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        Rec280* nd = new (g_allocDesc) Rec280[n];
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
