// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x97f0 of the object.
struct S {
    char pad_0[0x97f0];
    int f_97f0;
    int FUN_006591b0();
};

// FUNCTION: 006591b0
int S::FUN_006591b0()
{
    return f_97f0;
}
