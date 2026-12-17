// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0xa94];
    char* f_a94;
    char* FUN_0063daf0();
};

// FUNCTION: 0063daf0
char* S::FUN_0063daf0()
{
    return f_a94 + 0x2f0;
}
