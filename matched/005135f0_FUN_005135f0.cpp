// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x21c];
    int f_21c;
    int FUN_005135f0();
};

// FUNCTION: 005135f0
int S::FUN_005135f0()
{
    return f_21c;
}
