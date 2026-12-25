// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x7c of the object.
struct S {
    char pad_0[0x7c];
    int f_7c;
    int* FUN_00452570();
};

// FUNCTION: 00452570
int* S::FUN_00452570()
{
    return &f_7c;
}
