// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x98 of the object.
struct S {
    char pad_0[0x98];
    int f_98;
    int FUN_0042c540();
};

// FUNCTION: 0042c540
int S::FUN_0042c540()
{
    return f_98;
}
