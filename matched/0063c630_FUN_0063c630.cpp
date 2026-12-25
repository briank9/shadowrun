// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 32-bit value at offset 0x378 of the object.
struct S {
    char pad_0[0x378];
    int f_378;
    int FUN_0063c630();
};

// FUNCTION: 0063c630
int S::FUN_0063c630()
{
    return f_378;
}
