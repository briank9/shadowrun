// STATUS: MATCH (automatch: twin of 004da1a0)
struct Unk_004da1a0 {
    char pad_0[0x1c];
    int field_1C;
    void FUN_00b8cc55(int v);
};

// FUNCTION: 00b8cc55
void Unk_004da1a0::FUN_00b8cc55(int v) {
    field_1C = v;
}
