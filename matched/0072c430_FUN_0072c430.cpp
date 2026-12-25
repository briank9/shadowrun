// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x1f0 of the object.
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
