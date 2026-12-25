// STATUS: MATCH
// NAME: PixelStorm::HighCapacityComponent::Create
// DOES: [Particles] Creates an object of the class PixelStorm::HighCapacityComponent: gets 720 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01941a5c;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct HighCapacityComponent
{
    int Init(int v);
};

// FUNCTION: 006b57f0
int Alloc_HighCapacityComponent(int tag)
{
    HighCapacityComponent* c = (HighCapacityComponent*)Mem_AllocTagged(0x2d0, tag);
    if (c != 0)
        return c->Init(g_01941a5c);
    return 0;
}
