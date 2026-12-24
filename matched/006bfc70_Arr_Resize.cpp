// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 4-byte values without keeping what was in it.
// NAME: DwordArray_Allocate_006bfc70
// FUNCTION: 006bfc70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Efc70 { int a[1]; };
struct Arrfc70 {
    Efc70* data;
    int capacity;
    void Resize(int n);
};
void Arrfc70::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Efc70[n];
    } else {
        delete[] data;
        data = 0;
    }
}
