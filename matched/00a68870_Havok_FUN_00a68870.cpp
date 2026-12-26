// STATUS: MATCH (automatch: twin of 006205d0)
// DOES: [Containers] Frees the memory of a Havok array, unless the array does not own it.
// NAME: hkArray_Free_00a68870
extern int DAT_0195b754;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct TlsPoolObj {
    void FreeBlock(int base, int size, int tag);
};

struct BlockOwner {
    int base;
    int pad_1;
    unsigned int count;
    void Havok_FUN_00a68870();
};

// FUNCTION: 00a68870
void BlockOwner::Havok_FUN_00a68870()
{
    if (count & 0x80000000u) {
        return;
    }
    unsigned int n = count & 0x3fffffff;
    TlsPoolObj* p = (TlsPoolObj*)TlsGetValue(DAT_0195b754);
    p->FreeBlock(base, n * 0x30, 0x15);
}
