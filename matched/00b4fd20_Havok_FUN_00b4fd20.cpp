// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x24];
    int f_24;
    int f_28;
    int Havok_FUN_00b4fd20();
};

// FUNCTION: 00b4fd20
int S::Havok_FUN_00b4fd20()
{
    return f_28 - f_24;
}
