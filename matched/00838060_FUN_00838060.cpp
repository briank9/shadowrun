// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x390];
    float f_390;
    float FUN_00838060();
};

// FUNCTION: 00838060
float S::FUN_00838060()
{
    return f_390;
}
