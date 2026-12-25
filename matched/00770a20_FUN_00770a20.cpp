// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x1bc of the object.
struct S {
    char pad_0[0x1bc];
    int f_1bc;
    int* FUN_00770a20();
};

// FUNCTION: 00770a20
int* S::FUN_00770a20()
{
    return &f_1bc;
}
