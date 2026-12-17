// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00562b20();
};

// FUNCTION: 00562b20
char* S::FUN_00562b20()
{
    return f_4 + 8;
}
