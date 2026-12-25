// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x168 of the object.
struct S {
    char pad_0[0x168];
    int f_168;
    int FUN_00770b00();
};

// FUNCTION: 00770b00
int S::FUN_00770b00()
{
    return f_168;
}
