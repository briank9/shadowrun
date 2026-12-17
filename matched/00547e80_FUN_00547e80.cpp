// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00547e80();
};

// FUNCTION: 00547e80
int S::FUN_00547e80()
{
    return f_84 & 0x4000;
}
