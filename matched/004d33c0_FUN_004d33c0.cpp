// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb10];
    int f_b10;
    int FUN_004d33c0();
};

// FUNCTION: 004d33c0
int S::FUN_004d33c0()
{
    return f_b10;
}
