// STATUS: MATCH (unlisted_2784 batch: clear bits of a mask)
// DOES: [Core] Clears the given bits in the first value.
struct S {
    unsigned flags;                          // +0x0
    void FUN_007a5ed0(unsigned mask);
};

// FUNCTION: 007a5ed0
void S::FUN_007a5ed0(unsigned mask)
{
    flags &= ~mask;
}
