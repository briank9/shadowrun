// STATUS: MATCH
// DOES: [Core] Makes a new array of 8-byte records of a given size; the old contents are dropped.
// NAME: Array8_Recreate_007817d0
// FUNCTION: 007817d0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E24 { int v[2]; E24(); ~E24(); };
struct Arr24 {
    E24* data;
    int capacity;
    void Resize(int n);
};
void Arr24::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E24[n];
    } else {
        if (data) delete[] data;
        data = 0;
    }
}
