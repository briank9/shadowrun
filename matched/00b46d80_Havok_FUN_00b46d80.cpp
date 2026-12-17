// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x20];
    int f_20;
    int f_24;
    int Havok_FUN_00b46d80();
};

// FUNCTION: 00b46d80
int S::Havok_FUN_00b46d80()
{
    return f_24 - f_20;
}
