// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x47c of the object.
struct S {
    char pad_0[0x47c];
    float f_47c;
    void FUN_0093f340(float);
};

// FUNCTION: 0093f340
void S::FUN_0093f340(float a0)
{
    f_47c = a0;
}
