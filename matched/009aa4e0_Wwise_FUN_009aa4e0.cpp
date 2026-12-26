// STATUS: MATCH (automatch: twin of 0065ce30)
// DOES: [Audio] Stores the argument at +0x14 of the object; virtual function 0B in the vtable 00f638a0 (switch container) and 14 more classes.
// NAME: Wwise_SetValue_14_009aa4e0
struct Unk_0065ce30 {
    char pad_0[0x14];
    int field_14;
    void Wwise_FUN_009aa4e0(int v);
};

// FUNCTION: 009aa4e0
void Unk_0065ce30::Wwise_FUN_009aa4e0(int v) {
    field_14 = v;
}
