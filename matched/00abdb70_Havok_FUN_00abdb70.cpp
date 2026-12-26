// STATUS: MATCH (unlisted_4664: early-return form; if-assign form gave 65%)
// DOES: [Physics] Returns the island of the constraint: that of the first body, or of the second one when the first never moves.
// NAME: hkConstraintInstance_getSimulationIsland_00abdb70
// FUNCTION: 00abdb70
struct Node {
    char pad_00[0x90];
    unsigned int field_90;
    char pad_94[0x14];
    unsigned char kind_a8;
};
struct Owner {
    char pad_00[0x14];
    Node* a;
    Node* b;
    unsigned int Get();
};
unsigned int Owner::Get()
{
    if (a->kind_a8 == 7) return b->field_90;
    return a->field_90;
}
