// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x58];
    int f_58;
    int FUN_00ba7463();
};

// FUNCTION: 00ba7463
int S::FUN_00ba7463()
{
    return f_58;
}
