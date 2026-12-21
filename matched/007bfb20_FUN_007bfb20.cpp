// STATUS: MATCH (automatch: twin of 006ae780)
extern int g_01957a18;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct Component
{
    int Init(int v);
};

// FUNCTION: 007bfb20
int FUN_007bfb20(int tag)
{
    Component* c = (Component*)Mem_AllocTagged(0x220, tag);
    if (c != 0)
        return c->Init(g_01957a18);
    return 0;
}
