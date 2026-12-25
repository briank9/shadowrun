// STATUS: MATCH (automatch: twin of 00887340)
// NAME: sr::Resurrection::Create
// DOES: [Magic] Creates an object of the class sr::Resurrection: gets 240 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01959cb8;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentManager {
    int ctor_dtor(int x);
};

// FUNCTION: 008670d0
int FUN_008670d0(int tag)
{
    SegmentManager* p = (SegmentManager*)Mem_Alloc(0xf0, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959cb8);
    }
    return 0;
}
