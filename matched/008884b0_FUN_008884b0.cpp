// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x78];
    float f_78;
    void FUN_008884b0(float);
};

// FUNCTION: 008884b0
void S::FUN_008884b0(float a0)
{
    f_78 = a0;
}
