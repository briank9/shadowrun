// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00586100();
};

// FUNCTION: 00586100
char* S::FUN_00586100()
{
    return f_4 + 8;
}
