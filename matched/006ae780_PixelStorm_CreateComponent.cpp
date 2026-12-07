// STATUS: MATCH
extern int g_01941a30;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct Component
{
    int Init(int v);
};

// FUNCTION: 006ae780
int PixelStorm_CreateComponent(int tag)
{
    Component* c = (Component*)Mem_AllocTagged(0x220, tag);
    if (c != 0)
        return c->Init(g_01941a30);
    return 0;
}
