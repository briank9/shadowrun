// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00547e70();
};

// FUNCTION: 00547e70
int S::FUN_00547e70()
{
    return f_84 & 0x400;
}
