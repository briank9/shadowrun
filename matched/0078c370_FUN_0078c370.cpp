// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0078c370();
};

// FUNCTION: 0078c370
char* S::FUN_0078c370()
{
    return f_4 + 4;
}
