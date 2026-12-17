// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3c0];
    int f_3c0;
    int FUN_0058c3a0();
};

// FUNCTION: 0058c3a0
int S::FUN_0058c3a0()
{
    return f_3c0;
}
