// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_005443e0();
};

// FUNCTION: 005443e0
int S::FUN_005443e0()
{
    return f_84 & 1;
}
