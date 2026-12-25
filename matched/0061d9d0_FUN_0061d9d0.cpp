// STATUS: MATCH (automatch: twin of 0061db90)
// DOES: [Physics] Puts a block into the list of free blocks of the present thread (one size of the memory of the physics engine); makes room first when the list is full.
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

// FUNCTION: 0061d9d0
void FUN_0061d9d0(unsigned int* param_1)
{
    TlsPoolObj* p = (TlsPoolObj*)TlsGetValue(DAT_0195b754);
    if (p->count >= p->cap) {
        p->Grow(5, 0);
    }
    p->count = p->count + 1;
    *param_1 = (unsigned int)p->head;
    p->head = param_1;
}
