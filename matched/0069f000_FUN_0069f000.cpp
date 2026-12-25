// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x148 of the object.
struct S {
    char pad_0[0x148];
    int f_148;
    int FUN_0069f000();
};

// FUNCTION: 0069f000
int S::FUN_0069f000()
{
    return f_148;
}
