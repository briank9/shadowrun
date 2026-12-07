// STATUS: MATCH
extern int g_01953f74;
void* __cdecl Mem_AllocTagged(unsigned int size, int tag);

struct UserIdentifier
{
    int Init(int v);
};

// FUNCTION: 00742a00
int Netlib_CreateUserIdentifier(int tag)
{
    UserIdentifier* u = (UserIdentifier*)Mem_AllocTagged(0x118, tag);
    if (u != 0)
        return u->Init(g_01953f74);
    return 0;
}
