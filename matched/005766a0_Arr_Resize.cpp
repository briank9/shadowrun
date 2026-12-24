// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 16-byte records; the old entries are lost.
// NAME: Array16_Resize_005766a0
// FUNCTION: 005766a0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E66a0 { int a[4]; };
struct Arr66a0 {
    E66a0* data;
    int capacity;
    void Resize(int n);
};
void Arr66a0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E66a0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
