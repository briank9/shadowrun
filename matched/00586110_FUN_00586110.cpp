// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00586110();
};

// FUNCTION: 00586110
char* S::FUN_00586110()
{
    return f_4 + 4;
}
