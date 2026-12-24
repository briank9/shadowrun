// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 72-byte entries without keeping what was in it.
// NAME: Array72_Allocate_006fe430
// FUNCTION: 006fe430
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ee430 { int a[18]; };
struct Arre430 {
    Ee430* data;
    int capacity;
    void Resize(int n);
};
void Arre430::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ee430[n];
    } else {
        delete[] data;
        data = 0;
    }
}
