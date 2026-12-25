// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1c8 of the object.
struct S {
    char pad_0[0x1c8];
    int f_1c8;
    int* FUN_00604850();
};

// FUNCTION: 00604850
int* S::FUN_00604850()
{
    return &f_1c8;
}
