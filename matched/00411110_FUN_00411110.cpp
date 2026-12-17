// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00411110();
};

// FUNCTION: 00411110
char* S::FUN_00411110()
{
    return f_4 + 8;
}
