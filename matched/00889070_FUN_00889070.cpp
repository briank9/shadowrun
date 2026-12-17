// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00889070();
};

// FUNCTION: 00889070
char* S::FUN_00889070()
{
    return f_4 + 8;
}
