// STATUS: MATCH
// DOES: [HUD] Returns how a character stands to the player of this machine: own side or enemy.
// NAME: sr::sitAware::GetRelationOfCharacter
struct Map {
    unsigned int LookupTwoByteKey(unsigned int key);
};

struct Child {
    char pad_0[0x80];
    Map map;
};

struct Sub {
    char* LookupByHandle();
};

struct Owner {
    char pad_0[0x1c];
    Sub sub;

    // FUNCTION: 008b9da0
    unsigned int Obj_GetChildValue(Child* c);
};

unsigned int Owner::Obj_GetChildValue(Child* c)
{
    if (c == 0) return 0;
    char* r = sub.LookupByHandle();
    if (r == 0) return 0;
    return c->map.LookupTwoByteKey((unsigned int)(r + 0x128));
}
