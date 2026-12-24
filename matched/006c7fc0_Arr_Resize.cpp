// STATUS: MATCH
// DOES: [Core] Sets the size of a list of 3D points without keeping what was in it.
// NAME: Vec3Array_Allocate_006c7fc0
// FUNCTION: 006c7fc0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E7fc0 { int a[3]; };
struct Arr7fc0 {
    E7fc0* data;
    int capacity;
    void Resize(int n);
};
void Arr7fc0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E7fc0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
