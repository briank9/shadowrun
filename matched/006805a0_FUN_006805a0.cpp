// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xbc];
    int f_bc;
    int FUN_006805a0();
};

// FUNCTION: 006805a0
int S::FUN_006805a0()
{
    return f_bc;
}
