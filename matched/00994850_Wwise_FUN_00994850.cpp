// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x40 in the object.
// NAME: Wwise_GetAddress_40
struct S {
    char pad_0[0x40];
    int f_40;
    int* Wwise_FUN_00994850();
};

// FUNCTION: 00994850
int* S::Wwise_FUN_00994850()
{
    return &f_40;
}
