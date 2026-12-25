// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x74 of the object.
struct S {
    char pad_0[0x74];
    int f_74;
    int* FUN_007c2ad0();
};

// FUNCTION: 007c2ad0
int* S::FUN_007c2ad0()
{
    return &f_74;
}
