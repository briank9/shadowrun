// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xd4];
    int f_d4;
    int FUN_006f7ca0();
};

// FUNCTION: 006f7ca0
int S::FUN_006f7ca0()
{
    return f_d4;
}
