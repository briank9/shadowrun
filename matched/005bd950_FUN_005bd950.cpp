// STATUS: MATCH (automatch: template getter)
// DOES: [AI] Returns the 32-bit value at offset 0x4b0 of the object.
struct S {
    char pad_0[0x4b0];
    int f_4b0;
    int FUN_005bd950();
};

// FUNCTION: 005bd950
int S::FUN_005bd950()
{
    return f_4b0;
}
