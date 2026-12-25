// STATUS: MATCH
// DOES: [Effects] Stores the given value at offset 0x1c of the object; used by gaia::gaiaMission::~gaiaMission and gaia::gaiaMission::Load.
struct Unk_004da1a0 {
    char pad_0[0x1c];
    int field_1C;
    void FUN_004da1a0(int v);
};

// FUNCTION: 004da1a0
void Unk_004da1a0::FUN_004da1a0(int v) {
    field_1C = v;
}
