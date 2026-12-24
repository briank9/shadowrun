// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 4x4 matrices; the old entries are lost.
// NAME: MatrixArray_Resize_004cea80
// FUNCTION: 004cea80
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct Eea80 { int a[16]; };
struct Arrea80 {
    Eea80* data;
    int capacity;
    void Resize(int n);
};
void Arrea80::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) Eea80[n];
    } else {
        delete[] data;
        data = 0;
    }
}
