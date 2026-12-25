// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the byte at offset 0x61 of the object.
struct S {
    char pad_0[0x61];
    char f_61;
    char FUN_005d3dd0();
};

// FUNCTION: 005d3dd0
char S::FUN_005d3dd0()
{
    return f_61;
}
