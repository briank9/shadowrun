// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 24-byte records with an object reference; the old entries are lost.
// NAME: Array24_Resize_005739f0
// FUNCTION: 005739f0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E24 { int a, b, c, d, e, f; E24(); ~E24(); };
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
