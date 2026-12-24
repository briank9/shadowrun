// STATUS: MATCH
// DOES: [Core] Fills an array of 4-byte values with a copy of a given list.
// NAME: DwordArray_AssignRange_0072ed90

struct AllocDesc { int x; };
extern AllocDesc g_allocDesc;
extern void* g_heap;
void* operator new[](unsigned int bytes, AllocDesc& d);
void __stdcall Mem_FreeOrRelease(void* p, void* heap);
void __stdcall ArrayInit(void* p, int elemSize, int count, void* ctor);
extern char vt_ctor_int[];

struct IntArr {
    int* data;
    int count;
    void SetFrom(const int* src, int n);
};

// FUNCTION: 0072ed90
void IntArr::SetFrom(const int* src, int n) {
    if (n != count) {
        if (n > 0) {
            if (data) Mem_FreeOrRelease(data, g_heap);
            count = n;
            int* nd = (int*)new (g_allocDesc) int[n];
            if (nd) {
                ArrayInit(nd, 4, n, (void*)vt_ctor_int);
            } else {
                nd = 0;
            }
            data = nd;
        } else {
            Mem_FreeOrRelease(data, g_heap);
            data = 0;
        }
    }
    count = count;
    for (int i = 0; i < count; ++i)
        data[i] = src[i];
}
