// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x54];
    char* f_54;
    char* FUN_005abe50();
};

// FUNCTION: 005abe50
char* S::FUN_005abe50()
{
    return f_54 + 0x70;
}
