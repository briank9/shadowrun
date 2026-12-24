// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 12-byte entries without keeping what was in it.
// NAME: Array12_Allocate_006eca40
// FUNCTION: 006eca40
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Eca40 { int a[3]; };
struct Arrca40 {
    Eca40* data;
    int capacity;
    void Resize(int n);
};
void Arrca40::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Eca40[n];
    } else {
        delete[] data;
        data = 0;
    }
}
