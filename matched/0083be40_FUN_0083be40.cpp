// STATUS: MATCH (automatch: twin of 00742a00)
extern int g_019596d4;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct UserIdentifier
{
    int Init(int v);
};

// FUNCTION: 0083be40
int FUN_0083be40(int tag)
{
    UserIdentifier* u = (UserIdentifier*)Mem_AllocTagged(0x118, tag);
    if (u != 0)
        return u->Init(g_019596d4);
    return 0;
}
