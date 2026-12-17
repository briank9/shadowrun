// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x164];
    int f_164;
    int FUN_005f00a0();
};

// FUNCTION: 005f00a0
int S::FUN_005f00a0()
{
    return f_164;
}
