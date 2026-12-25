// STATUS: MATCH
// NAME: sr::PlayerProfile::Create
// DOES: [Player] Creates an object of the class sr::PlayerProfile: gets 280 bytes and a handle, then runs the constructor with the class data; returns null when there is no memory.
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
