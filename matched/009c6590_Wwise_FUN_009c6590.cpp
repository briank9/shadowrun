// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x7c in the object.
// NAME: Wwise_GetAddress_7c
struct S {
    char pad_0[0x7c];
    int f_7c;
    int* Wwise_FUN_009c6590();
};

// FUNCTION: 009c6590
int* S::Wwise_FUN_009c6590()
{
    return &f_7c;
}
