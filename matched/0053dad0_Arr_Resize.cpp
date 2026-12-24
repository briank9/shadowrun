// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 96-byte records; the old entries are lost.
// NAME: Array96_Resize_0053dad0
// FUNCTION: 0053dad0
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Edad0 { int a[24]; };
struct Arrdad0 {
    Edad0* data;
    int capacity;
    void Resize(int n);
};
void Arrdad0::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Edad0[n];
    } else {
        delete[] data;
        data = 0;
    }
}
