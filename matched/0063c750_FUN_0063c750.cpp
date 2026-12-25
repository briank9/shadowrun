// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x71c of the object.
struct S {
    char pad_0[0x71c];
    int f_71c;
    int FUN_0063c750();
};

// FUNCTION: 0063c750
int S::FUN_0063c750()
{
    return f_71c;
}
