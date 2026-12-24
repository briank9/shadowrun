// STATUS: MATCH
// DOES: [Core] Gives an array of 4-byte values a new size and drops the old contents.
// NAME: DwordArray_Recreate_0079fdd0
// FUNCTION: 0079fdd0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Efdd0 { int a[1]; };
struct Arrfdd0 {
    Efdd0* data;
    int capacity;
    void Resize(int n);
};
void Arrfdd0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Efdd0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
