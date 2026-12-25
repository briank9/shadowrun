// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x78 of the object.
struct S {
    char pad_0[0x78];
    int f_78;
    int* FUN_00826a40();
};

// FUNCTION: 00826a40
int* S::FUN_00826a40()
{
    return &f_78;
}
