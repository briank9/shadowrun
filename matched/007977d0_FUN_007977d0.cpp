// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_007977d0();
};

// FUNCTION: 007977d0
int S::FUN_007977d0()
{
    return f_4 << 5;
}
