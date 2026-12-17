// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x74];
    int f_74;
    int FUN_005135a0();
};

// FUNCTION: 005135a0
int S::FUN_005135a0()
{
    return f_74;
}
