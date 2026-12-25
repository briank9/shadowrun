// STATUS: MATCH (automatch: twin of 004da1a0)
// DOES: [Shared] Stores the given value at offset 0x1c of the object.
struct Unk_004da1a0 {
    char pad_0[0x1c];
    int field_1C;
    void Havok_FUN_006125a0(int v);
};

// FUNCTION: 006125a0
void Unk_004da1a0::Havok_FUN_006125a0(int v) {
    field_1C = v;
}
