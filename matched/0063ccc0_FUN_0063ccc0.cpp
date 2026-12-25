// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Network] Returns the address of the part at offset 0x1e8 of the object.
struct S {
    char pad_0[0x1e8];
    int f_1e8;
    int* FUN_0063ccc0();
};

// FUNCTION: 0063ccc0
int* S::FUN_0063ccc0()
{
    return &f_1e8;
}
