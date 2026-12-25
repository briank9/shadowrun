// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x97f4 of the object.
struct S {
    char pad_0[0x97f4];
    int f_97f4;
    int FUN_006591a0();
};

// FUNCTION: 006591a0
int S::FUN_006591a0()
{
    return f_97f4;
}
