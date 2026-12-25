// STATUS: MATCH (automatch: twin of 00887340)
// NAME: gaia::CinemaTrigger::Create
// DOES: [Core] Creates an object of the class gaia::CinemaTrigger: gets 240 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01279d68;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentManager {
    int ctor_dtor(int x);
};

// FUNCTION: 005b3170
int FUN_005b3170(int tag)
{
    SegmentManager* p = (SegmentManager*)Mem_Alloc(0xf0, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01279d68);
    }
    return 0;
}
