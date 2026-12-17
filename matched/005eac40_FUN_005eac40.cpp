// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    int f_4;
    int FUN_005eac40();
};

// FUNCTION: 005eac40
int S::FUN_005eac40()
{
    return f_4 - 4;
}
