// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x493 of the object.
struct S {
    char pad_0[0x493];
    char f_493;
    char FUN_00770b10();
};

// FUNCTION: 00770b10
char S::FUN_00770b10()
{
    return f_493;
}
