// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x11c of the object.
struct S {
    char pad_0[0x11c];
    int f_11c;
    int FUN_006806f0();
};

// FUNCTION: 006806f0
int S::FUN_006806f0()
{
    return f_11c;
}
