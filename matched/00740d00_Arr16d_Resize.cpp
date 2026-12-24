// STATUS: MATCH
// DOES: [Core] Resizes a list of 16-byte records with text; the old contents are lost.
// NAME: Record16Array_Reset_00740d00
// FUNCTION: 00740d00
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap) throw();
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E24 { int v[4]; E24(); ~E24(); };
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
