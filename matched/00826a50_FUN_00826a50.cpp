// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x58 of the object.
struct S {
    char pad_0[0x58];
    char f_58;
    char FUN_00826a50();
};

// FUNCTION: 00826a50
char S::FUN_00826a50()
{
    return f_58;
}
