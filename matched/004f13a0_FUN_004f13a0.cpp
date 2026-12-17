// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x78];
    int f_78;
    int FUN_004f13a0();
};

// FUNCTION: 004f13a0
int S::FUN_004f13a0()
{
    return f_78;
}
