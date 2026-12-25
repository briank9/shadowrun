// STATUS: MATCH (automatch: template fieldaddr)
// DOES: [Shared] Returns the address of the part at offset 0x28 of the object.
struct S {
    char pad_0[0x28];
    int f_28;
    int* FUN_004f1070();
};

// FUNCTION: 004f1070
int* S::FUN_004f1070()
{
    return &f_28;
}
