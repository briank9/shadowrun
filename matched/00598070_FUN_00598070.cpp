// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x180 of the object.
struct S {
    char pad_0[0x180];
    int f_180;
    int FUN_00598070();
};

// FUNCTION: 00598070
int S::FUN_00598070()
{
    return f_180;
}
