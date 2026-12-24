// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc /arch:SSE2
// DOES: [Core] Changes the size of an array of points.
// NAME: PointArray_Resize_00973520
struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
inline void operator delete[](void* p) { Mem_FreeOrRelease(p, g_heap); }
struct ELEM { int a[3]; };
struct ARR {
    ELEM* data;
    int capacity;
    __forceinline void Alloc(int n) {
        if (n == capacity) return;
        if (n > 0) {
            if (data) delete[] data;
            capacity = n;
            data = new (g_allocDesc) ELEM[n];
        } else {
            delete[] data;
            data = 0;
        }
    }
};
// FUNCTION: 00973520
void ARR_Alloc_00973520(ARR* self, int n) { self->Alloc(n); }
