// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x1d0];
    int f_1d0;
    int* Havok_FUN_00acbd40();
};

// FUNCTION: 00acbd40
int* S::Havok_FUN_00acbd40()
{
    return &f_1d0;
}
