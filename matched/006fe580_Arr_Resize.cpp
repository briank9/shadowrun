// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 32-byte entries without keeping what was in it.
// NAME: Array32_Allocate_006fe580
// FUNCTION: 006fe580
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Ee580 { int a[8]; };
struct Arre580 {
    Ee580* data;
    int capacity;
    void Resize(int n);
};
void Arre580::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Ee580[n];
    } else {
        delete[] data;
        data = 0;
    }
}
