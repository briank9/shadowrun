// STATUS: MATCH
extern int g_01959d2c;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentManager {
    int ctor_dtor(int x);
};

// FUNCTION: 00887340
int Factory_CreateSegmentManager(int tag)
{
    SegmentManager* p = (SegmentManager*)Mem_Alloc(0xf0, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959d2c);
    }
    return 0;
}
