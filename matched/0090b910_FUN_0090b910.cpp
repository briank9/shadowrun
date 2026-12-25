// STATUS: MATCH (automatch: twin of 00887340)
// NAME: sr::HUDHit::Create
// DOES: [HUD] Creates an object of the class sr::HUDHit: gets 240 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
