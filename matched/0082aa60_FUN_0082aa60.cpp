// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_0082aa60();
};

// FUNCTION: 0082aa60
char* S::FUN_0082aa60()
{
    return f_4 + 8;
}
