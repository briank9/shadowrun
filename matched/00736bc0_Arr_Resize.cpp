// STATUS: MATCH
// DOES: [Core] Resizes an array of 8-byte entries; the old contents are lost.
// NAME: Array8_Reset_00736bc0
// FUNCTION: 00736bc0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E6bc0 { int a[2]; };
struct Arr6bc0 {
    E6bc0* data;
    int capacity;
    void Resize(int n);
};
void Arr6bc0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E6bc0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
