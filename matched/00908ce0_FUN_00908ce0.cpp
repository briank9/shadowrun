// STATUS: MATCH (automatch: twin of 00886e30)
extern int g_01959d28;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 00908ce0
int FUN_00908ce0(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959d28);
    }
    return 0;
}
