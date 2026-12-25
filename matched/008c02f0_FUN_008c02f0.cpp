// STATUS: MATCH (unlisted_3628: store if not above max)
// DOES: [Core] Stores a number at offset 0x14, unless it is larger than the one at offset 0x18 (compared without sign).
struct S {
    char pad_0[0x14];
    unsigned f_14;
    unsigned f_18;
    void FUN_008c02f0(unsigned v);
};

// FUNCTION: 008c02f0
void S::FUN_008c02f0(unsigned v)
{
    if (v <= f_18)
        f_14 = v;
}
