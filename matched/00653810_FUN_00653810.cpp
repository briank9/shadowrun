// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x90];
    int f_90;
    int FUN_00653810();
};

// FUNCTION: 00653810
int S::FUN_00653810()
{
    return f_90;
}
