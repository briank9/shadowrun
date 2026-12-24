// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4-byte values; the old entries are lost.
// NAME: DwordArray_Resize_004fcd80
// FUNCTION: 004fcd80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ecd80 { int a[1]; };
struct Arrcd80 {
    Ecd80* data;
    int capacity;
    void Resize(int n);
};
void Arrcd80::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ecd80[n];
    } else {
        delete[] data;
        data = 0;
    }
}
