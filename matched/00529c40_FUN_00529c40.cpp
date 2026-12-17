// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x84];
    int f_84;
    int FUN_00529c40();
};

// FUNCTION: 00529c40
int S::FUN_00529c40()
{
    return f_84 & 0x300;
}
