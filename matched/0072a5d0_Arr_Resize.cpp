// STATUS: MATCH
// DOES: [Core] Resizes an array of 16-byte records; the old contents are lost.
// NAME: Array16_Reset_0072a5d0
// FUNCTION: 0072a5d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ea5d0 { int a[4]; };
struct Arra5d0 {
    Ea5d0* data;
    int capacity;
    void Resize(int n);
};
void Arra5d0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ea5d0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
