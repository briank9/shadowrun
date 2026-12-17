// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0078c360();
};

// FUNCTION: 0078c360
char* S::FUN_0078c360()
{
    return f_4 + 8;
}
