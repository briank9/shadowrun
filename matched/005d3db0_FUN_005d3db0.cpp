// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x64 of the object.
struct S {
    char pad_0[0x64];
    int f_64;
    int* FUN_005d3db0();
};

// FUNCTION: 005d3db0
int* S::FUN_005d3db0()
{
    return &f_64;
}
