// STATUS: MATCH (automatch: twin of 0065ce30)
// DOES: [Physics] Stores the argument at +0x14 of the object.
// NAME: Havok_SetValue_14_00a82700
struct Unk_0065ce30 {
    char pad_0[0x14];
    int field_14;
    void Havok_FUN_00a82700(int v);
};

// FUNCTION: 00a82700
void Unk_0065ce30::Havok_FUN_00a82700(int v) {
    field_14 = v;
}
