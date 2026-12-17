// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0049ac60();
};

// FUNCTION: 0049ac60
char* S::FUN_0049ac60()
{
    return f_4 + 8;
}
