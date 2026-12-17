// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x54];
    int f_54;
    int FUN_0040dcd0();
};

// FUNCTION: 0040dcd0
int S::FUN_0040dcd0()
{
    return f_54;
}
