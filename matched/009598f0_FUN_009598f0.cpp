// STATUS: MATCH
// DOES: [Animation] Sets the float at offset 0x88 of the object to zero.
struct S {
    char pad_0[0x88];
    float f_88;
    void FUN_009598f0();
};

// FUNCTION: 009598f0
void S::FUN_009598f0()
{
    f_88 = 0.0f;
}
