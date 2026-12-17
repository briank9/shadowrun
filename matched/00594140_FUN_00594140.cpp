// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x1c];
    float f_1c;
    void FUN_00594140(float);
};

// FUNCTION: 00594140
void S::FUN_00594140(float a0)
{
    f_1c = a0;
}
