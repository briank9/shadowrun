// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x110 in the object.
// NAME: Wwise_GetAddress_110
struct S {
    char pad_0[0x110];
    int f_110;
    int* Wwise_FUN_009be2b0();
};

// FUNCTION: 009be2b0
int* S::Wwise_FUN_009be2b0()
{
    return &f_110;
}
