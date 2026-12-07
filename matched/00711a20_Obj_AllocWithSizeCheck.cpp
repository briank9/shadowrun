// STATUS: MATCH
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
