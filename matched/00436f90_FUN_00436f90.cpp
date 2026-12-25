// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x6c of the object.
struct S {
    char pad_0[0x6c];
    int f_6c;
    int FUN_00436f90();
};

// FUNCTION: 00436f90
int S::FUN_00436f90()
{
    return f_6c;
}
