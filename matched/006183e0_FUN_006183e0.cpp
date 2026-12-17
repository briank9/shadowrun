// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_006183e0();
};

// FUNCTION: 006183e0
char* S::FUN_006183e0()
{
    return f_4 + 8;
}
