// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x40];
    int f_40;
    int FUN_0072c050();
};

// FUNCTION: 0072c050
int S::FUN_0072c050()
{
    return f_40;
}
