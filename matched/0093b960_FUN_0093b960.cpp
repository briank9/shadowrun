// STATUS: MATCH (automatch: template getter)
// DOES: [Network] Returns the byte at offset 0x350 of the object.
struct S {
    char pad_0[0x350];
    char f_350;
    char FUN_0093b960();
};

// FUNCTION: 0093b960
char S::FUN_0093b960()
{
    return f_350;
}
