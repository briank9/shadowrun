// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x560 of the object.
struct S {
    char pad_0[0x560];
    char f_560;
    char FUN_00750510();
};

// FUNCTION: 00750510
char S::FUN_00750510()
{
    return f_560;
}
