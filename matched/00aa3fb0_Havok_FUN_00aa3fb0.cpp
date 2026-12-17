// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x28];
    int f_28;
    int* Havok_FUN_00aa3fb0();
};

// FUNCTION: 00aa3fb0
int* S::Havok_FUN_00aa3fb0()
{
    return &f_28;
}
