// STATUS: MATCH
// DOES: [Core] Sets the given bits in the value at offset 0x20.
struct Unk_005f7760 {
    char pad_0[0x20];
    unsigned int field_20;
    void FUN_005f7760(unsigned int v);
};

// FUNCTION: 005f7760
void Unk_005f7760::FUN_005f7760(unsigned int v) {
    field_20 = field_20 | v;
}
