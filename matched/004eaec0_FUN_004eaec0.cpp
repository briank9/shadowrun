// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x28];
    int f_28;
    int FUN_004eaec0();
};

// FUNCTION: 004eaec0
int S::FUN_004eaec0()
{
    return f_28 & 0x30;
}
