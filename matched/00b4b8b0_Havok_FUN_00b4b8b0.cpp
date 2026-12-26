// STATUS: MATCH (automatch: twin of 0061db90)
// DOES: [Memory] Gives a block back to the Havok memory of the thread: puts it in front of the free list of size class 5; when that list is full, part of it goes to the common memory first.
// NAME: HkMem_FreeClass5_00b4b8b0
extern int DAT_0195b754;
__declspec(dllimport) void* __stdcall TlsGetValue(unsigned int);

struct TlsPoolObj {
    char pad_0[0x34];
    int cap;
    char pad_1[0x28];
    unsigned int* head;
    int count;
    void Grow(int, int);
};

// FUNCTION: 00b4b8b0
void Havok_FUN_00b4b8b0(unsigned int* param_1)
{
    TlsPoolObj* p = (TlsPoolObj*)TlsGetValue(DAT_0195b754);
    if (p->count >= p->cap) {
        p->Grow(5, 0);
    }
    p->count = p->count + 1;
    *param_1 = (unsigned int)p->head;
    p->head = param_1;
}
