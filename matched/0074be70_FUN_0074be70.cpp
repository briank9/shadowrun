// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x3c];
    float f_3c;
    float FUN_0074be70();
};

// FUNCTION: 0074be70
float S::FUN_0074be70()
{
    return f_3c;
}
