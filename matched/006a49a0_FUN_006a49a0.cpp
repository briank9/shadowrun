// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x188];
    float f_188;
    void FUN_006a49a0(float);
};

// FUNCTION: 006a49a0
void S::FUN_006a49a0(float a0)
{
    f_188 = a0;
}
