// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xd0 of the object.
struct S {
    char pad_0[0xd0];
    int f_d0;
    int* FUN_006a0ca0();
};

// FUNCTION: 006a0ca0
int* S::FUN_006a0ca0()
{
    return &f_d0;
}
