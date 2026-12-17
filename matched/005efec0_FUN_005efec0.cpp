// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1a0];
    int f_1a0;
    int FUN_005efec0();
};

// FUNCTION: 005efec0
int S::FUN_005efec0()
{
    return f_1a0;
}
