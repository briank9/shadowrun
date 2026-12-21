// STATUS: MATCH (automatch: twin of 00887340)
extern int g_019595fc;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentManager {
    int ctor_dtor(int x);
};

// FUNCTION: 00821260
int FUN_00821260(int tag)
{
    SegmentManager* p = (SegmentManager*)Mem_Alloc(0xf0, tag);
    if (p != 0) {
        return p->ctor_dtor(g_019595fc);
    }
    return 0;
}
