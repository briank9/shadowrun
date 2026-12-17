// STATUS: MATCH (automatch: template getter)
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
