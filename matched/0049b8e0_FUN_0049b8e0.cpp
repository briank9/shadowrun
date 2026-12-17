// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0049b8e0();
};

// FUNCTION: 0049b8e0
char* S::FUN_0049b8e0()
{
    return f_4 + 0x10;
}
