// STATUS: MATCH (automatch: twin of 004da1a0)
// DOES: [Shared] Stores the given value at offset 0x1c of the object.
struct Unk_004da1a0 {
    char pad_0[0x1c];
    int field_1C;
    void FUN_00402fd0(int v);
};

// FUNCTION: 00402fd0
void Unk_004da1a0::FUN_00402fd0(int v) {
    field_1C = v;
}
