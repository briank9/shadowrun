// STATUS: MATCH (automatch: template getter)
// DOES: [Menus] Returns the byte at offset 0x650 of the object.
struct S {
    char pad_0[0x650];
    char f_650;
    char FUN_007120d0();
};

// FUNCTION: 007120d0
char S::FUN_007120d0()
{
    return f_650;
}
