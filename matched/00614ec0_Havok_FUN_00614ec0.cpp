// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Writes the given value to the 16-bit value at offset 0x6a of the object.
struct S {
    char pad_0[0x6a];
    short f_6a;
    void Havok_FUN_00614ec0(short);
};

// FUNCTION: 00614ec0
void S::Havok_FUN_00614ec0(short a0)
{
    f_6a = a0;
}
