// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1c0];
    int f_1c0;
    int FUN_004d33d0();
};

// FUNCTION: 004d33d0
int S::FUN_004d33d0()
{
    return f_1c0;
}
