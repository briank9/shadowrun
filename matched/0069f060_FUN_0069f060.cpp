// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the 32-bit value at offset 0x158 of the object.
struct S {
    char pad_0[0x158];
    int f_158;
    int FUN_0069f060();
};

// FUNCTION: 0069f060
int S::FUN_0069f060()
{
    return f_158;
}
