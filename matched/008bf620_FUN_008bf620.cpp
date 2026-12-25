// STATUS: MATCH (unlisted_3628: store if not above max)
// DOES: [Core] Stores a number at offset 0xc, unless it is larger than the one at offset 0x10 (compared without sign).
struct S {
    char pad_0[0xc];
    unsigned f_c;
    unsigned f_10;
    void FUN_008bf620(unsigned v);
};

// FUNCTION: 008bf620
void S::FUN_008bf620(unsigned v)
{
    if (v <= f_10)
        f_c = v;
}
