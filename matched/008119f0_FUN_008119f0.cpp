// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x33c];
    int f_33c;
    int FUN_008119f0();
};

// FUNCTION: 008119f0
int S::FUN_008119f0()
{
    return f_33c;
}
