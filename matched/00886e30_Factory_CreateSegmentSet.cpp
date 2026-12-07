// STATUS: MATCH
extern int g_01959d28;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 00886e30
int Factory_CreateSegmentSet(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p == 0) {
        return 0;
    }
    return p->ctor_dtor(g_01959d28);
}
