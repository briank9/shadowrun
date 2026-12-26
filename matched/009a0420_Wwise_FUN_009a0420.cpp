// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x80 in the object.
// NAME: Wwise_GetAddress_80
struct S {
    char pad_0[0x80];
    int f_80;
    int* Wwise_FUN_009a0420();
};

// FUNCTION: 009a0420
int* S::Wwise_FUN_009a0420()
{
    return &f_80;
}
