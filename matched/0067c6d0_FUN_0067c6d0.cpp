// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0067c6d0();
};

// FUNCTION: 0067c6d0
char* S::FUN_0067c6d0()
{
    return f_4 + 8;
}
