// STATUS: MATCH
// DOES: [Core] Changes the size of an array of 2-byte numbers; the old numbers are lost.
// NAME: WordArray_Resize_005d9d70
// FUNCTION: 005d9d70
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct E9d70 { char a[2]; };
struct Arr9d70 {
    E9d70* data;
    int capacity;
    void Resize(int n);
};
void Arr9d70::Resize(int n) {
    if (n == capacity) return;
    if (n > 0) {
        if (data) delete[] data;
        capacity = n;
        data = new (g_allocDesc) E9d70[n];
    } else {
        delete[] data;
        data = 0;
    }
}
