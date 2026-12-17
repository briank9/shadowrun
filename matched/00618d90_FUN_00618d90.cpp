// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00618d90();
};

// FUNCTION: 00618d90
char* S::FUN_00618d90()
{
    return f_4 + 0x10;
}
