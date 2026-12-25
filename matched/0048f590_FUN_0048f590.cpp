// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x44 of the object.
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_0048f590();
};

// FUNCTION: 0048f590
int S::FUN_0048f590()
{
    return f_44;
}
