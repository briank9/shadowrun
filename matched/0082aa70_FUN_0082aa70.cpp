// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0082aa70();
};

// FUNCTION: 0082aa70
char* S::FUN_0082aa70()
{
    return f_4 + 4;
}
