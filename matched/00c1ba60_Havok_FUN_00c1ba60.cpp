// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x12c];
    int f_12c;
    int* Havok_FUN_00c1ba60();
};

// FUNCTION: 00c1ba60
int* S::Havok_FUN_00c1ba60()
{
    return &f_12c;
}
