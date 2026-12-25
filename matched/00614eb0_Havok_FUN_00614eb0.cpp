// STATUS: MATCH (automatch: template getter)
// DOES: [Core] Returns the 16-bit value at offset 0x1a of the object.
struct S {
    char pad_0[0x1a];
    unsigned short f_1a;
    int Havok_FUN_00614eb0();
};

// FUNCTION: 00614eb0
int S::Havok_FUN_00614eb0()
{
    return f_1a;
}
