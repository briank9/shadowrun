// STATUS: MATCH
// DOES: [Animation] Sets the float at offset 0x8c of the object to zero.
struct S {
    char pad_0[0x8c];
    float f_8c;
    void FUN_00959900();
};

// FUNCTION: 00959900
void S::FUN_00959900()
{
    f_8c = 0.0f;
}
