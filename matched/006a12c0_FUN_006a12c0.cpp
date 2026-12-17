// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x200];
    int f_200;
    int FUN_006a12c0();
};

// FUNCTION: 006a12c0
int S::FUN_006a12c0()
{
    return f_200;
}
