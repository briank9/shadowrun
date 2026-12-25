// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x164 of the object.
struct S {
    char pad_0[0x164];
    char f_164;
    char FUN_0069efb0();
};

// FUNCTION: 0069efb0
char S::FUN_0069efb0()
{
    return f_164;
}
