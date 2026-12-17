// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x10];
    unsigned short f_10;
    int Havok_FUN_00a50030();
};

// FUNCTION: 00a50030
int S::Havok_FUN_00a50030()
{
    return f_10;
}
