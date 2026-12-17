// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x8];
    float f_8;
    float FUN_005d9850();
};

// FUNCTION: 005d9850
float S::FUN_005d9850()
{
    return f_8;
}
