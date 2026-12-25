// STATUS: MATCH (automatch: template setter)
// DOES: [Magic] Stores the given value at offset 0x1ac of the object.
struct S {
    char pad_0[0x1ac];
    float f_1ac;
    void FUN_00868ee0(float);
};

// FUNCTION: 00868ee0
void S::FUN_00868ee0(float a0)
{
    f_1ac = a0;
}
