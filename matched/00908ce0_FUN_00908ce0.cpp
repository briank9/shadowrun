// STATUS: MATCH (automatch: twin of 00886e30)
// NAME: sr::HUDCinema::Create
// DOES: [HUD] Creates an object of the class sr::HUDCinema: gets 256 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_0195a178;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 00908ce0
int FUN_00908ce0(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p != 0) {
        return p->ctor_dtor(g_0195a178);
    }
    return 0;
}
