// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 4 of the object.
struct S {
    char pad_0[0x4];
    char f_4;
    int FUN_005044f0();
};

// FUNCTION: 005044f0
int S::FUN_005044f0()
{
    return f_4;
}
