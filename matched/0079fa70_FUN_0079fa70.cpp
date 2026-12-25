// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x22c of the object.
struct S {
    char pad_0[0x22c];
    int f_22c;
    int FUN_0079fa70();
};

// FUNCTION: 0079fa70
int S::FUN_0079fa70()
{
    return f_22c;
}
