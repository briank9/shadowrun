// STATUS: MATCH (automatch: template setter)
// DOES: [Magic] Stores the given value at offset 0x1a8 of the object.
struct S {
    char pad_0[0x1a8];
    float f_1a8;
    void FUN_00868ec0(float);
};

// FUNCTION: 00868ec0
void S::FUN_00868ec0(float a0)
{
    f_1a8 = a0;
}
