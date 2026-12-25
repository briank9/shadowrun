// STATUS: MATCH (automatch: twin of 00742a00)
// NAME: sr::State_Fire::Create
// DOES: [AI] Creates an object of the class sr::State_Fire: gets 280 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
extern int g_019595ec;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct UserIdentifier
{
    int Init(int v);
};

// FUNCTION: 0081f710
int FUN_0081f710(int tag)
{
    UserIdentifier* u = (UserIdentifier*)Mem_AllocTagged(0x118, tag);
    if (u != 0)
        return u->Init(g_019595ec);
    return 0;
}
