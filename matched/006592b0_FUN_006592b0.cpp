// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x200];
    int f_200;
    int FUN_006592b0();
};

// FUNCTION: 006592b0
int S::FUN_006592b0()
{
    return f_200;
}
