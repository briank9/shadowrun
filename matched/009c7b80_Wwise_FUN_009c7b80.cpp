// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x1a8 in the object.
// NAME: Wwise_GetAddress_1a8
struct S {
    char pad_0[0x1a8];
    int f_1a8;
    int* Wwise_FUN_009c7b80();
};

// FUNCTION: 009c7b80
int* S::Wwise_FUN_009c7b80()
{
    return &f_1a8;
}
