// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0xcf2 of the object.
struct S {
    char pad_0[0xcf2];
    char f_cf2;
    char FUN_00797850();
};

// FUNCTION: 00797850
char S::FUN_00797850()
{
    return f_cf2;
}
