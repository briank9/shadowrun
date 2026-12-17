// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xb8];
    int f_b8;
    int FUN_006795d0();
};

// FUNCTION: 006795d0
int S::FUN_006795d0()
{
    return f_b8;
}
