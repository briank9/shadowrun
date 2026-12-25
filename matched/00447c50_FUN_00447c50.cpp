// STATUS: MATCH (automatch: template getter)
// DOES: [Shared] Returns the 32-bit value at offset 0x3c of the object.
struct S {
    char pad_0[0x3c];
    int f_3c;
    int FUN_00447c50();
};

// FUNCTION: 00447c50
int S::FUN_00447c50()
{
    return f_3c;
}
