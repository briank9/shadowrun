// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0xcc];
    float f_cc;
    void FUN_00680550(float);
};

// FUNCTION: 00680550
void S::FUN_00680550(float a0)
{
    f_cc = a0;
}
