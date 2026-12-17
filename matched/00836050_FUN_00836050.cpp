// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x88];
    int f_88;
    int FUN_00836050();
};

// FUNCTION: 00836050
int S::FUN_00836050()
{
    return f_88;
}
