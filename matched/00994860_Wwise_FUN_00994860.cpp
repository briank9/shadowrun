// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x48 in the object.
// NAME: Wwise_GetAddress_48
struct S {
    char pad_0[0x48];
    int f_48;
    int* Wwise_FUN_00994860();
};

// FUNCTION: 00994860
int* S::Wwise_FUN_00994860()
{
    return &f_48;
}
