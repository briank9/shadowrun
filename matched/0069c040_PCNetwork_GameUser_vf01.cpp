// STATUS: MATCH
// DOES: [Network] Creates the change that tells a new machine everything about this player.
// NAME: PCNetwork::GameUser::CreateTransaction
extern void* createUser(void*, void*, void*, int*, char*, int*, int, void*, void*,
                        int*, void*, int, int, int, void*, int);
struct GameUser {
    char pad[0xc];
    char first[0x4c];
    char userId[0x50];
    char index[0x48];
    int nameIndex;
    char name[0x40];
    int muteMask;
    int skill;
    char pad13c[12];
    char team[0x48];
    char race[0x48];
    int field1d8;
    char field1dc[0x15];
    unsigned char a, b, c, d;
    int field1f8;
    void* vf01();
};

// FUNCTION: 0069c040
void* GameUser::vf01()
{
    return createUser(userId, first, index, &nameIndex, name, &muteMask, skill, team,
                      race, &field1d8, field1dc, d, a, b, &field1f8, c);
}
