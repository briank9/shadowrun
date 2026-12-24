// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 2-byte numbers; the old numbers are lost.
// NAME: WordArray_Resize_005d9e70
// FUNCTION: 005d9e70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E9e70 { char a[2]; };
struct Arr9e70 {
    E9e70* data;
    int capacity;
    void Resize(int n);
};
void Arr9e70::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E9e70[n];
    } else {
        delete[] data;
        data = 0;
    }
}
