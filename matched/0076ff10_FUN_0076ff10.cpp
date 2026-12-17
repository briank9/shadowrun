// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x358];
    float f_358;
    float FUN_0076ff10();
};

// FUNCTION: 0076ff10
float S::FUN_0076ff10()
{
    return f_358;
}
