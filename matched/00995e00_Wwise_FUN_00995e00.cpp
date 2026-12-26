// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Audio] Returns the address of +0x04 in the object.
// NAME: Wwise_GetAddress_04_00995e00
struct S {
    char pad_0[0x4];
    int f_4;
    int* Wwise_FUN_00995e00();
};

// FUNCTION: 00995e00
int* S::Wwise_FUN_00995e00()
{
    return &f_4;
}
