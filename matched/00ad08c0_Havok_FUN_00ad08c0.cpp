// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1ec];
    unsigned short f_1ec;
    int Havok_FUN_00ad08c0();
};

// FUNCTION: 00ad08c0
int S::Havok_FUN_00ad08c0()
{
    return f_1ec;
}
