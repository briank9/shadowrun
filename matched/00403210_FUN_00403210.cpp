// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x218];
    float f_218;
    void FUN_00403210(float);
};

// FUNCTION: 00403210
void S::FUN_00403210(float a0)
{
    f_218 = a0;
}
