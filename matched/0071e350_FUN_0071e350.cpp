// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x250 of the object.
struct S {
    char pad_0[0x250];
    float f_250;
    void FUN_0071e350(float);
};

// FUNCTION: 0071e350
void S::FUN_0071e350(float a0)
{
    f_250 = a0;
}
