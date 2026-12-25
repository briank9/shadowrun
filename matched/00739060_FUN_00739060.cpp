// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x9c of the object.
struct S {
    char pad_0[0x9c];
    int f_9c;
    int FUN_00739060();
};

// FUNCTION: 00739060
int S::FUN_00739060()
{
    return f_9c;
}
