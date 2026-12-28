// STATUS: MATCH
// DOES: [Input] Returns whether the profile of the local user has the value 1 at offset 0xb4; the look controls and the buy screen ask this.
// NAME: PlayerProfile_IsTypeOne
// FUNCTION: 007c3200
struct Entry {
    unsigned char pad[0xb4];
    int type;
};
struct Mgr {
    Entry* Lookup(unsigned int* key);
};
Mgr g_mgr;
struct Obj {
    unsigned char pad[0x100];
    unsigned int slot;
    bool IsActiveType1();
};
bool Obj::IsActiveType1() {
    unsigned int s = slot;
    if (s >= 4) return false;
    Entry* e = g_mgr.Lookup(&s);
    if (!e || e->type != 1) return false;
    return true;
}
