// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x54];
    int f_54;
    int FUN_004af730();
};

// FUNCTION: 004af730
int S::FUN_004af730()
{
    return f_54;
}
