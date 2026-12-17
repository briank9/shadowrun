// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc0];
    int f_c0;
    int FUN_005d19f0();
};

// FUNCTION: 005d19f0
int S::FUN_005d19f0()
{
    return f_c0;
}
