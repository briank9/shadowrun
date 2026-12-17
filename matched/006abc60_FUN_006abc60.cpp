// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_006abc60();
};

// FUNCTION: 006abc60
char* S::FUN_006abc60()
{
    return f_4 + 4;
}
