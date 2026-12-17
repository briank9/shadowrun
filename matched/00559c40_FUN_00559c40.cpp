// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00559c40();
};

// FUNCTION: 00559c40
char* S::FUN_00559c40()
{
    return f_4 + 0xc;
}
