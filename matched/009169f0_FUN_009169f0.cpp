// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_009169f0();
};

// FUNCTION: 009169f0
char* S::FUN_009169f0()
{
    return f_4 + 4;
}
