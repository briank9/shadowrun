// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x254 of the object.
struct S {
    char pad_0[0x254];
    int f_254;
    int* FUN_006804e0();
};

// FUNCTION: 006804e0
int* S::FUN_006804e0()
{
    return &f_254;
}
