// STATUS: MATCH
// NAME: sr::SegmentManager::Create
// DOES: [Map] Creates an object of the class sr::SegmentManager: gets 240 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
