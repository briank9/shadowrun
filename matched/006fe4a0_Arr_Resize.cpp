// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 12-byte entries without keeping what was in it.
// NAME: Array12_Allocate_006fe4a0
// FUNCTION: 006fe4a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ee4a0 { int a[3]; };
struct Arre4a0 {
    Ee4a0* data;
    int capacity;
    void Resize(int n);
};
void Arre4a0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ee4a0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
