// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0x2a0 of the object.
struct S {
    char pad_0[0x2a0];
    char f_2a0;
    char FUN_00805c20();
};

// FUNCTION: 00805c20
char S::FUN_00805c20()
{
    return f_2a0;
}
