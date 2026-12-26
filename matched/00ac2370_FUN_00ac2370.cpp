// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Looks in the list of agents of a body for another one and returns a value of the agent, or 0.
// NAME: hkEntity_FindConstraintWith_00ac2370
struct Obj { char pad_0[0xc]; int f; };
struct Ent { Obj* obj; int id; };
struct Holder {
    char pad_0[0x34];
    Ent* ents;
    int count;
    int Find(int key);
};
// FUNCTION: 00ac2370
int Holder::Find(int key)
{
    int i = 0;
    int n = count;
    if (n > 0) {
        int k = key + 0x10;
        Ent* b = ents;
        do {
            if (b[i].id == k) return b[i].obj->f;
            ++i;
        } while (i < n);
    }
    return 0;
}
