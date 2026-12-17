// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x18];
    int f_18;
    int f_1c;
    int Havok_FUN_00b46d60();
};

// FUNCTION: 00b46d60
int S::Havok_FUN_00b46d60()
{
    return f_1c - f_18;
}
