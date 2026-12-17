// STATUS: MATCH (automatch: template getteradd)
struct S {
    char pad_0[0x4];
    char* f_4;
    char* FUN_005318b0();
};

// FUNCTION: 005318b0
char* S::FUN_005318b0()
{
    return f_4 + 8;
}
