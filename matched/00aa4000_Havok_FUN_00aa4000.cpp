// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x80];
    int f_80;
    int f_84;
    int Havok_FUN_00aa4000();
};

// FUNCTION: 00aa4000
int S::Havok_FUN_00aa4000()
{
    return f_84 + f_80;
}
