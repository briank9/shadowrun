// STATUS: MATCH (automatch: template getter)
struct S {
    char pad_0[0x1f0];
    char f_1f0;
    char FUN_0072c430();
};

// FUNCTION: 0072c430
char S::FUN_0072c430()
{
    return f_1f0;
}
