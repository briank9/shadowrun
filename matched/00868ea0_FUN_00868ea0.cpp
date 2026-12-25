// STATUS: MATCH (automatch: template setter)
// DOES: [Magic] Stores the given value at offset 0x1a4 of the object.
struct S {
    char pad_0[0x1a4];
    float f_1a4;
    void FUN_00868ea0(float);
};

// FUNCTION: 00868ea0
void S::FUN_00868ea0(float a0)
{
    f_1a4 = a0;
}
