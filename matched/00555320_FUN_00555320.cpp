// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_00555320();
};

// FUNCTION: 00555320
char* S::FUN_00555320()
{
    return f_4 + 4;
}
