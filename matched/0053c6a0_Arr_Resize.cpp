// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4-byte values; the old entries are lost.
// NAME: DwordArray_Resize_0053c6a0
// FUNCTION: 0053c6a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ec6a0 { int a[1]; };
struct Arrc6a0 {
    Ec6a0* data;
    int capacity;
    void Resize(int n);
};
void Arrc6a0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ec6a0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
