// STATUS: MATCH (automatch: twin of 0072c000)
// NAME: sr::srGameTypeExtraction::Create
// DOES: [Game modes] Creates an object of the class sr::srGameTypeExtraction: gets 1200 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01954164;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct MultipassCamera
{
    int Init(int v);
};

// FUNCTION: 00765b60
int FUN_00765b60(int tag)
{
    MultipassCamera* c = (MultipassCamera*)Mem_AllocTagged(0x4b0, tag);
    if (c != 0)
        return c->Init(g_01954164);
    return 0;
}
