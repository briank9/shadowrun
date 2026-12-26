// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x4c in the object.
// NAME: Wwise_GetAddress_4c
struct S {
    char pad_0[0x4c];
    int f_4c;
    int* Wwise_FUN_009a8910();
};

// FUNCTION: 009a8910
int* S::Wwise_FUN_009a8910()
{
    return &f_4c;
}
