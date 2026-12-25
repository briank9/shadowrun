// STATUS: MATCH
// DOES: [AI] Returns how many members a squad has or, while the flag at offset 0x2b1 is set, the planned number at offset 0x18c; virtual function 92 of gaia::Squad and 1 more class.
// gaia::Squad::vf5C
struct Pool {
    int ReleaseInactiveNodes();
};
struct Squad {
    char pad_0[0x8c];
    Pool pool_8c;
    char pad_8d[0x18c - 0x8d];
    int field_18c;
    char pad_190[0x2b1 - 0x190];
    bool field_2b1;
    int vf5C();
};
// FUNCTION: 005a4710
int Squad::vf5C() {
    if (field_2b1 != false) return field_18c;
    return pool_8c.ReleaseInactiveNodes();
}
