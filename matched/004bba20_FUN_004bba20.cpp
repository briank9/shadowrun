// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    char pad_28[0x80];
    int f_a8;
    int FUN_004bba20();
};

// FUNCTION: 004bba20
int S::FUN_004bba20()
{
    return f_a8 + f_24;
}
