// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00a6b460();
};

// FUNCTION: 00a6b460
int* S::Havok_FUN_00a6b460()
{
    return &f_30;
}
