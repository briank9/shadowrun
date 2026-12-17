// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x44];
    int f_44;
    int FUN_004382f0();
};

// FUNCTION: 004382f0
int S::FUN_004382f0()
{
    return f_44;
}
