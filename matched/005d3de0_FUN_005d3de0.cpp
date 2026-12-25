// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x90 of the object.
struct S {
    char pad_0[0x90];
    int f_90;
    int* FUN_005d3de0();
};

// FUNCTION: 005d3de0
int* S::FUN_005d3de0()
{
    return &f_90;
}
