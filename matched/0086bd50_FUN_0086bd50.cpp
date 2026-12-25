// STATUS: MATCH (automatch: twin of 00886e30)
// NAME: sr::Strangle::Create
// DOES: [Magic] Creates an object of the class sr::Strangle: gets 256 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01959cc4;
void* Mem_Alloc(unsigned int size, int tag);

struct SegmentSet {
    int ctor_dtor(int x);
};

// FUNCTION: 0086bd50
int FUN_0086bd50(int tag)
{
    SegmentSet* p = (SegmentSet*)Mem_Alloc(0x100, tag);
    if (p != 0) {
        return p->ctor_dtor(g_01959cc4);
    }
    return 0;
}
