// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x6c];
    int f_6c;
    int* Havok_FUN_00aa4270();
};

// FUNCTION: 00aa4270
int* S::Havok_FUN_00aa4270()
{
    return &f_6c;
}
