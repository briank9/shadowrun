// STATUS: MATCH (automatch: template getter)
// DOES: [HUD] Returns the byte at offset 0x401 of the object.
struct S {
    char pad_0[0x401];
    char f_401;
    char FUN_00902840();
};

// FUNCTION: 00902840
char S::FUN_00902840()
{
    return f_401;
}
