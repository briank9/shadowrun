// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 4-byte values without keeping what was in it.
// NAME: DwordArray_Allocate_006fe680
// FUNCTION: 006fe680
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ee680 { int a[1]; };
struct Arre680 {
    Ee680* data;
    int capacity;
    void Resize(int n);
};
void Arre680::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ee680[n];
    } else {
        delete[] data;
        data = 0;
    }
}
