// STATUS: MATCH (unlisted_2712 batch: table lookup by byte index)
struct S {
    char pad_0[0xc];
    unsigned char idx;                       // +0xc
    char pad_d[0xb];
    int* tbl;                                // +0x18
    int FUN_0052df00();
};

// FUNCTION: 0052df00
int S::FUN_0052df00()
{
    return tbl[idx];
}
