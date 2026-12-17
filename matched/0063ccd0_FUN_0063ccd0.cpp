// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1f0];
    int f_1f0;
    int FUN_0063ccd0();
};

// FUNCTION: 0063ccd0
int S::FUN_0063ccd0()
{
    return f_1f0;
}
