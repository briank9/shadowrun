// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x330];
    int f_330;
    int FUN_0076fec0();
};

// FUNCTION: 0076fec0
int S::FUN_0076fec0()
{
    return f_330;
}
