// STATUS: MATCH
// DOES: [Core] Resizes an array of 4-byte values.
// NAME: DwordArray_Resize_004b9790
// FUNCTION: 004b9790
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E9790 { int a[1]; };
struct Arr9790 {
    E9790* data;
    int capacity;
    void Resize(int n);
};
void Arr9790::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E9790[n];
    } else {
        delete[] data;
        data = 0;
    }
}
