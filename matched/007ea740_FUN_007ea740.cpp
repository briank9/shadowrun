// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_007ea740();
};

// FUNCTION: 007ea740
char* S::FUN_007ea740()
{
    return f_4 + 8;
}
