// STATUS: MATCH
// DOES: [Containers] Frees the memory of a Havok array at +0x34 of the object (entries of 4 bytes), unless the array does not own it; used by Tls_CallSequenceFreeArray.
struct HeapSys {
    void Free(void* p, unsigned size, int tag);
};
extern "C" __declspec(dllimport) HeapSys* __stdcall GetHeapSys(int h);
extern int g_memHeapSlot;

struct TlsArr {
    char pad_0[0x34];
    void* p;
    int f38;
    int count;
    void FreeArray();
};
// FUNCTION: 00b36070
void TlsArr::FreeArray() {
    if (((unsigned)count & 0x80000000u) == 0) {
        unsigned c = (unsigned)count & 0x3fffffffu;
        HeapSys* h = GetHeapSys(g_memHeapSlot);
        h->Free(p, c * 4, 0x15);
    }
}
