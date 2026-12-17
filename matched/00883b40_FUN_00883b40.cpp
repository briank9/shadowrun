// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00883b40();
};

// FUNCTION: 00883b40
char* S::FUN_00883b40()
{
    return f_4 + 0xc;
}
