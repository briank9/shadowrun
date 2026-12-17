// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xf4];
    int f_f4;
    int FUN_006c44a0();
};

// FUNCTION: 006c44a0
int S::FUN_006c44a0()
{
    return f_f4;
}
