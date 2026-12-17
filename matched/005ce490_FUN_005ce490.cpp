// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x45c];
    float f_45c;
    float FUN_005ce490();
};

// FUNCTION: 005ce490
float S::FUN_005ce490()
{
    return f_45c;
}
