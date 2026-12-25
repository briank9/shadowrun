// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the byte at offset 0x4dd of the object.
struct S {
    char pad_0[0x4dd];
    char f_4dd;
    char FUN_0076fd80();
};

// FUNCTION: 0076fd80
char S::FUN_0076fd80()
{
    return f_4dd;
}
