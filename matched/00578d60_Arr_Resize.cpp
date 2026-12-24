// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 12-byte records; the old entries are lost.
// NAME: Array12_Resize_00578d60
// FUNCTION: 00578d60
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E8d60 { int a[3]; };
struct Arr8d60 {
    E8d60* data;
    int capacity;
    void Resize(int n);
};
void Arr8d60::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E8d60[n];
    } else {
        delete[] data;
        data = 0;
    }
}
