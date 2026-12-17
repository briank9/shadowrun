// STATUS: MATCH (unlisted_2784 batch: count times 12)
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
