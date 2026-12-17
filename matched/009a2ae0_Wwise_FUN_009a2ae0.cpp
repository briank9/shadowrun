// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x8];
    char* f_8;
    char* Wwise_FUN_009a2ae0();
};

// FUNCTION: 009a2ae0
char* S::Wwise_FUN_009a2ae0()
{
    return f_8 + 4;
}
