// STATUS: MATCH (automatch: twin of 006205d0)
// DOES: [Memory] Frees an array of 48-byte records of the physics engine.
// NAME: HavokArray48_Free_00620330
extern int DAT_0195b754;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct TlsPoolObj {
    void FreeBlock(int base, int size, int tag);
};

struct BlockOwner {
    int base;
    int pad_1;
    unsigned int count;
    void FUN_00620330();
};

// FUNCTION: 00620330
void BlockOwner::FUN_00620330()
{
    if (count & 0x80000000u) {
        return;
    }
    unsigned int n = count & 0x3fffffff;
    TlsPoolObj* p = (TlsPoolObj*)TlsGetValue(DAT_0195b754);
    p->FreeBlock(base, n * 0x30, 0x15);
}
