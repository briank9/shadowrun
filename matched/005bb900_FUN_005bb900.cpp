// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the byte at offset 0xa8 of the object.
struct S {
    char pad_0[0xa8];
    unsigned char f_a8;
    int FUN_005bb900();
};

// FUNCTION: 005bb900
int S::FUN_005bb900()
{
    return f_a8;
}
