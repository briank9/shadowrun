// STATUS: MATCH (automatch: twin of 006ae780)
extern int g_01941a30;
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
        return c->Init(g_01941a30);
    return 0;
}
