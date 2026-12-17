// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    int f_8;
    int FUN_004634b0();
};

// FUNCTION: 004634b0
int S::FUN_004634b0()
{
    return f_8 - 0x28;
}
