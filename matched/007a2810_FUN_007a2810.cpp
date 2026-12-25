// STATUS: MATCH (unlisted_2784 batch: count times 12)
// DOES: [Core] Returns the 32-bit value at offset 4 of the object times 0xc.
struct S {
    int pad_0;
    int n;                                   // +0x4
    int FUN_007a2810();
};

// FUNCTION: 007a2810
int S::FUN_007a2810()
{
    return n * 12;
}
