// STATUS: MATCH
// NAME: PixelStorm::Component::Create
// DOES: [Effects] Creates an object of the class PixelStorm::Component: gets 544 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
