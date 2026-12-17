// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_004e92e0();
};

// FUNCTION: 004e92e0
char* S::FUN_004e92e0()
{
    return f_4 + 4;
}
