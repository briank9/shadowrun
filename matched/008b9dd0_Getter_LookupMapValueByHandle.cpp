// STATUS: MATCH
// DOES: [HUD] Returns how a player stands to the player of this machine: own side or enemy.
// NAME: sr::sitAware::GetRelationOfPlayer
struct Map {
    unsigned int LookupTwoByteKey(unsigned int key);
};

struct Child {
    char pad_0[0x128];
    Map map;
};

struct Sub {
    char* LookupByHandle();
};

struct Owner {
    char pad_0[0x1c];
    Sub sub;

    // FUNCTION: 008b9dd0
    unsigned int Getter_LookupMapValueByHandle(Child* c);
};

unsigned int Owner::Getter_LookupMapValueByHandle(Child* c)
{
    if (c == 0) return 0;
    char* r = sub.LookupByHandle();
    if (r == 0) return 0;
    return c->map.LookupTwoByteKey((unsigned int)(r + 0x128));
}
