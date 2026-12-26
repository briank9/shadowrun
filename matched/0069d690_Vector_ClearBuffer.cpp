// STATUS: reverse source store order (MSVC may emit reverse)
// DOES: [Network] Destroys all found games of a list and leaves it empty.
// NAME: AdvertisedGameList_Clear
extern int g_heapTag;
void __stdcall Mem_FreeOrRelease(void* p, int tag);

struct VecNode {
    int pad_0;
    VecNode* next;
    void FreeSelf();
};

struct VecBuf {
    VecNode* head;
    int count;
    void ClearBuffer();
};

// FUNCTION: 0069d690
void VecBuf::ClearBuffer()
{
    VecNode* n = head;
    while (n != 0) {
        VecNode* c = n;
        n = c->next;
        c->FreeSelf();
        Mem_FreeOrRelease(c, g_heapTag);
    }
    head = 0;
    count = 0;
}
