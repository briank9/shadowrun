// STATUS: MATCH (automatch: twin of 006b57f0)
extern int g_01941a5c;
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
        return c->Init(g_01941a5c);
    return 0;
}
