// STATUS: MATCH (automatch: twin of 006b57f0)
extern int g_0195a1a4;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct HighCapacityComponent
{
    int Init(int v);
};

// FUNCTION: 00912610
int FUN_00912610(int tag)
{
    HighCapacityComponent* c = (HighCapacityComponent*)Mem_AllocTagged(0x2d0, tag);
    if (c != 0)
        return c->Init(g_0195a1a4);
    return 0;
}
