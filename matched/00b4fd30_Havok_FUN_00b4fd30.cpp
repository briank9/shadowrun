// STATUS: MATCH (automatch: template getter2)
struct S {
    char pad_0[0x28];
    int f_28;
    int f_2c;
    int Havok_FUN_00b4fd30();
};

// FUNCTION: 00b4fd30
int S::Havok_FUN_00b4fd30()
{
    return f_2c - f_28;
}
