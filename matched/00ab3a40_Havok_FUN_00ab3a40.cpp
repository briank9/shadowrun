// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0xc4];
    unsigned short f_c4;
    int Havok_FUN_00ab3a40();
};

// FUNCTION: 00ab3a40
int S::Havok_FUN_00ab3a40()
{
    return f_c4;
}
