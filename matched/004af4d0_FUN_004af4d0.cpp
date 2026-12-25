// STATUS: MATCH (automatch: template setter)
// DOES: [Animation] Stores the given value at offset 0x6c of the object.
struct S {
    char pad_0[0x6c];
    float f_6c;
    void FUN_004af4d0(float);
};

// FUNCTION: 004af4d0
void S::FUN_004af4d0(float a0)
{
    f_6c = a0;
}
