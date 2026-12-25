// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x14c of the object.
struct S {
    char pad_0[0x14c];
    int f_14c;
    int FUN_0069f010();
};

// FUNCTION: 0069f010
int S::FUN_0069f010()
{
    return f_14c;
}
