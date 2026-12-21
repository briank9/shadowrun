// STATUS: MATCH (automatch: twin of 0072c000)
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
