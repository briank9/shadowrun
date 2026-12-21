// STATUS: MATCH (automatch: twin of 00886e30)
extern int g_01959558;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 007ffce0
int FUN_007ffce0(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959558);
    }
    return 0;
}
