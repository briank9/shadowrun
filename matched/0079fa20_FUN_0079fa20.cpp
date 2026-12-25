// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x10c of the object.
struct S {
    char pad_0[0x10c];
    int f_10c;
    int FUN_0079fa20();
};

// FUNCTION: 0079fa20
int S::FUN_0079fa20()
{
    return f_10c;
}
