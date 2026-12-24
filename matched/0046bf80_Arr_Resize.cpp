// STATUS: MATCH
// DOES: [Core] Sets the size of an array of 4-byte values without keeping the old contents.
// NAME: DwordArray_SetSize_0046bf80
// FUNCTION: 0046bf80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ebf80 { int a[1]; };
struct Arrbf80 {
    Ebf80* data;
    int capacity;
    void Resize(int n);
};
void Arrbf80::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ebf80[n];
    } else {
        delete[] data;
        data = 0;
    }
}
