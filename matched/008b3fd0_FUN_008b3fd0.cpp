// STATUS: MATCH (automatch: twin of 006ae780)
// NAME: sr::srMissionDeathMatch::Create
// DOES: [Core] Creates an object of the class sr::srMissionDeathMatch: gets 544 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01959e0c;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct Component
{
    int Init(int v);
};

// FUNCTION: 008b3fd0
int FUN_008b3fd0(int tag)
{
    Component* c = (Component*)Mem_AllocTagged(0x220, tag);
    if (c != 0)
        return c->Init(g_01959e0c);
    return 0;
}
