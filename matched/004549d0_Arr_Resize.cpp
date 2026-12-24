// STATUS: MATCH
// DOES: [Core] Sets the size of an array of 8-byte values without keeping the old contents.
// NAME: Array8_SetSize_004549d0
// FUNCTION: 004549d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E49d0 { int a[2]; };
struct Arr49d0 {
    E49d0* data;
    int capacity;
    void Resize(int n);
};
void Arr49d0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E49d0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
