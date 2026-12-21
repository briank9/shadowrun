// STATUS: MATCH (automatch: twin of 00887340)
extern int g_0195a184;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentManager {
    int ctor_dtor(int x);
};

// FUNCTION: 0090b910
int FUN_0090b910(int tag)
{
    SegmentManager* p = (SegmentManager*)Mem_Alloc(0xf0, tag);
    if (p != 0) {
        return p->ctor_dtor(g_0195a184);
    }
    return 0;
}
