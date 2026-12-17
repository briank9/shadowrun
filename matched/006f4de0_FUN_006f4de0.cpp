// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3c];
    int f_3c;
    int FUN_006f4de0();
};

// FUNCTION: 006f4de0
int S::FUN_006f4de0()
{
    return f_3c;
}
