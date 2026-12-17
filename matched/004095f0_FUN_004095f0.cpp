// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x64];
    int f_64;
    int FUN_004095f0();
};

// FUNCTION: 004095f0
int S::FUN_004095f0()
{
    return f_64;
}
