// STATUS: MATCH
// NAME: sr::SegmentSet::Create
// DOES: [Effects] Creates an object of the class sr::SegmentSet: gets 256 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01959d28;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 00886e30
int Factory_CreateSegmentSet(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959d28);
    }
    return 0;
}
