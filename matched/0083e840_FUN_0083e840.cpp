// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1ec];
    float f_1ec;
    float FUN_0083e840();
};

// FUNCTION: 0083e840
float S::FUN_0083e840()
{
    return f_1ec;
}
