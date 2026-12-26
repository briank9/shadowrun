// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x04 in the object.
// NAME: Wwise_GetAddress_04_009b5f10
struct S {
    char pad_0[0x4];
    int f_4;
    int* Wwise_FUN_009b5f10();
};

// FUNCTION: 009b5f10
int* S::Wwise_FUN_009b5f10()
{
    return &f_4;
}
