// STATUS: MATCH
// DOES: [Containers] Frees the memory of an array of 2-byte entries unless that memory is not its own.
// NAME: hkArray_FreeShorts_00b28a50
struct HeapSys {
    void Free(void* p, unsigned size, int tag);
};
extern "C" __declspec(dllimport) HeapSys* __stdcall GetHeapSys(int h);
extern int g_memHeapSlot;

struct Buffer {
    int f0;
    void* p;
    int f8;
    int count;
    Buffer* FreeIfAllocated(int unused);
};
// FUNCTION: 00b28a50
Buffer* Buffer::FreeIfAllocated(int unused) {
    if (((unsigned)count & 0x80000000u) == 0) {
        unsigned c = (unsigned)count & 0x3fffffffu;
        HeapSys* h = GetHeapSys(g_memHeapSlot);
        h->Free(p, c * 2, 0x15);
    }
    return this;
}
