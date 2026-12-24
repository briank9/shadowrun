// STATUS: MATCH
// DOES: [Core] Resizes an array of 64-byte records (the size of a matrix); the old contents are lost.
// NAME: Array64_Reset_0072a560
// FUNCTION: 0072a560
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ea560 { int a[16]; };
struct Arra560 {
    Ea560* data;
    int capacity;
    void Resize(int n);
};
void Arra560::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ea560[n];
    } else {
        delete[] data;
        data = 0;
    }
}
