// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x17c];
    float f_17c;
    float Havok_FUN_00acbdb0();
};

// FUNCTION: 00acbdb0
float S::Havok_FUN_00acbdb0()
{
    return f_17c;
}
