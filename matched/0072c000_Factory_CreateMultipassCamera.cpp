// STATUS: MATCH
// NAME: sr::srMultipassCamera::Create
// DOES: [Engine] Creates an object of the class sr::srMultipassCamera: gets 1200 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01942fa4;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct MultipassCamera
{
    int Init(int v);
};

// FUNCTION: 0072c000
int Factory_CreateMultipassCamera(int tag)
{
    MultipassCamera* c = (MultipassCamera*)Mem_AllocTagged(0x4b0, tag);
    if (c != 0)
        return c->Init(g_01942fa4);
    return 0;
}
