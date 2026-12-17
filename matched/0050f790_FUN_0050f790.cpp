// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0050f790();
};

// FUNCTION: 0050f790
int S::FUN_0050f790()
{
    return f_4 << 4;
}
