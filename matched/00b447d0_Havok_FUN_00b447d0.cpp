// STATUS: MATCH (automatch: twin of 006205d0)
// DOES: [Containers] Changes the number of entries of an array and gives it more room if needed.
// NAME: hkArray_SetSize_00b447d0
extern int DAT_0195b754;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct TlsPoolObj {
    void FreeBlock(int base, int size, int tag);
};

struct BlockOwner {
    int base;
    int pad_1;
    unsigned int count;
    void Havok_FUN_00b447d0();
};

// FUNCTION: 00b447d0
void BlockOwner::Havok_FUN_00b447d0()
{
    if (count & 0x80000000u) {
        return;
    }
    unsigned int n = count & 0x3fffffff;
    TlsPoolObj* p = (TlsPoolObj*)TlsGetValue(DAT_0195b754);
    p->FreeBlock(base, n * 0x30, 0x15);
}
