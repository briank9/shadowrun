// STATUS: MATCH (automatch: twin of 00742a00)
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
