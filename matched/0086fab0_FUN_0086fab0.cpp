// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1dc];
    float f_1dc;
    void FUN_0086fab0(float);
};

// FUNCTION: 0086fab0
void S::FUN_0086fab0(float a0)
{
    f_1dc = a0;
}
