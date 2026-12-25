// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the given value at offset 0xfc of the object.
struct S {
    char pad_0[0xfc];
    float f_fc;
    void FUN_008c14c0(float);
};

// FUNCTION: 008c14c0
void S::FUN_008c14c0(float a0)
{
    f_fc = a0;
}
