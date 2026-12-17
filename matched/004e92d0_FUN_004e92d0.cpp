// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004e92d0();
};

// FUNCTION: 004e92d0
char* S::FUN_004e92d0()
{
    return f_4 + 8;
}
