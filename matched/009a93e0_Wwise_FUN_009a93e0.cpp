// STATUS: MATCH (automatch: twin of 0065ce30)
// DOES: [Audio] Stores the argument at +0x14 of the object; virtual function 04 in the vtable 00f634c0 (play and continue) and 12 more classes.
// NAME: Wwise_SetValue_14_009a93e0
struct Unk_0065ce30 {
    char pad_0[0x14];
    int field_14;
    void Wwise_FUN_009a93e0(int v);
};

// FUNCTION: 009a93e0
void Unk_0065ce30::Wwise_FUN_009a93e0(int v) {
    field_14 = v;
}
