// STATUS: MATCH
// DOES: [Core] Changes the size of an array of points and keeps what is in it.
// NAME: PointArray_ResizeKeep_00973440
// FUNCTION: 00973440
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct P3 { int a[3]; };
struct Arr00973440 {
    P3* data;
    int capacity;
    void ResizeKeep(int n, int keep);
};
void Arr00973440::ResizeKeep(int n, int keep) {
    if (n == capacity) return;
    if (n > 0) {
        P3* nd = new (g_allocDesc) P3[n];
        if (data) {
            int c = keep < capacity ? keep : capacity;
            while (c) { --c; nd[c] = data[c]; }
            delete[] data;
        }
        data = nd;
    } else {
        delete[] data;
        data = 0;
    }
    capacity = n;
}
