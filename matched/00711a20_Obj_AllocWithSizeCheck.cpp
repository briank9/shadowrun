// STATUS: MATCH
// NAME: sr::srApplication::Create
// DOES: [Engine] Creates an object of the class sr::srApplication: gets 1624 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_01942c7c;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct SizedObj
{
    int Init(int v);
};

// FUNCTION: 00711a20
int Obj_AllocWithSizeCheck(int tag)
{
    SizedObj* o = (SizedObj*)Mem_AllocTagged(0x658, tag);
    if (o != 0)
        return o->Init(g_01942c7c);
    return 0;
}
