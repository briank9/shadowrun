// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0xe0 of the object.
struct S {
    char pad_0[0xe0];
    int f_e0;
    int* FUN_005d3e50();
};

// FUNCTION: 005d3e50
int* S::FUN_005d3e50()
{
    return &f_e0;
}
