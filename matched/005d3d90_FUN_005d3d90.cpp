// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x74 of the object.
struct S {
    char pad_0[0x74];
    int f_74;
    int* FUN_005d3d90();
};

// FUNCTION: 005d3d90
int* S::FUN_005d3d90()
{
    return &f_74;
}
