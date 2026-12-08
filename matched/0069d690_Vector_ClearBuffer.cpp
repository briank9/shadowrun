// STATUS: 91.8% (final stores: original writes [this+4] before [this]; ours writes [this] first)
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
    count = 0;
    head = 0;
}
