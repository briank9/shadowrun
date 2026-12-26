// STATUS: MATCH (automatch: template setter)
// DOES: [Physics] Stores the argument at +0x04 of the object.
// NAME: Havok_SetValue_04_00adc630
struct S {
    char pad_0[0x4];
    int f_4;
    void Havok_FUN_00adc630(int);
};

// FUNCTION: 00adc630
void S::Havok_FUN_00adc630(int a0)
{
    f_4 = a0;
}
