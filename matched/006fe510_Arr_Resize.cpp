// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 108-byte entries without keeping what was in it.
// NAME: Array108_Allocate_006fe510
// FUNCTION: 006fe510
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ee510 { int a[27]; };
struct Arre510 {
    Ee510* data;
    int capacity;
    void Resize(int n);
};
void Arre510::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ee510[n];
    } else {
        delete[] data;
        data = 0;
    }
}
