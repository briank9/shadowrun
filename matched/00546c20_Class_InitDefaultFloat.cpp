// STATUS: MATCH
// DOES: [Lights] Sets the value at offset 0x4d4 from the one at offset 0x4cc when it is zero.
struct Class_InitDefaultFloat_T {
    char pad_0[0x4cc];
    float f_4cc;
    char pad_4d0[4];
    float f_4d4;
    void InitDefaultFloat();
};
// FUNCTION: 00546c20
void Class_InitDefaultFloat_T::InitDefaultFloat()
{
    if (f_4d4 == 0.0f) {
        f_4d4 = f_4cc;
    }
}
