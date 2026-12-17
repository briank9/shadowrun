// STATUS: MATCH (automatch: template setter)
struct S {
    char pad_0[0x198];
    float f_198;
    void FUN_00868e80(float);
};

// FUNCTION: 00868e80
void S::FUN_00868e80(float a0)
{
    f_198 = a0;
}
