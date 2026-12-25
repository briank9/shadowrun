// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x68c of the object.
struct S {
    char pad_0[0x68c];
    int f_68c;
    int FUN_0089c2a0();
};

// FUNCTION: 0089c2a0
int S::FUN_0089c2a0()
{
    return f_68c;
}
