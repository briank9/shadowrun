// STATUS: MATCH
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
