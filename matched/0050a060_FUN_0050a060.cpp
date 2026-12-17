// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_0050a060();
};

// FUNCTION: 0050a060
int S::FUN_0050a060()
{
    return f_4 << 4;
}
