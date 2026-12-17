// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005d6710();
};

// FUNCTION: 005d6710
char* S::FUN_005d6710()
{
    return f_4 + 8;
}
