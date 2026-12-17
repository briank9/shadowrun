// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x2c];
    float f_2c;
    void FUN_004b2720(float);
};

// FUNCTION: 004b2720
void S::FUN_004b2720(float a0)
{
    f_2c = a0;
}
