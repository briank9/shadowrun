// STATUS: MATCH (automatch: template fieldaddr)
struct S {
    char pad_0[0x30];
    int f_30;
    int* Havok_FUN_00612510();
};

// FUNCTION: 00612510
int* S::Havok_FUN_00612510()
{
    return &f_30;
}
