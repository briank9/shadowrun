// STATUS: MATCH (unlisted_2769 batch: twin of 0070c9c0)
struct S {
    unsigned char b;                         // +0x0
    S* FUN_0070c9e0(unsigned char v);
};

// FUNCTION: 0070c9e0
S* S::FUN_0070c9e0(unsigned char v)
{
    b = v;
    return this;
}
