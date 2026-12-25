// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x30 of the object.
struct S {
    char pad_0[0x30];
    int f_30;
    int* FUN_004e6220();
};

// FUNCTION: 004e6220
int* S::FUN_004e6220()
{
    return &f_30;
}
