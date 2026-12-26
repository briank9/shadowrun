// STATUS: MATCH
// DOES: [Physics] Allows two sets of collision groups (as bits) to touch each other, in a table of 32 groups.
// NAME: GroupTable_EnableGroups_00a634d0
struct Bits {
    char pad_0[0x34];
    unsigned m[32];
    void Merge(unsigned a, unsigned b);
};
// FUNCTION: 00a634d0
void Bits::Merge(unsigned a, unsigned b)
{
    for (int i = 0; i < 32; i++) {
        unsigned bit = 1u << i;
        if (a & bit) m[i] |= b;
        if (b & bit) m[i] |= a;
    }
}
