// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x184];
    float f_184;
    void FUN_006a49c0(float);
};

// FUNCTION: 006a49c0
void S::FUN_006a49c0(float a0)
{
    f_184 = a0;
}
