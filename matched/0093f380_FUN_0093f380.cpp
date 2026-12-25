// STATUS: MATCH (automatch: template setter)
// DOES: [Core] Stores the given value at offset 0x39c of the object.
struct S {
    char pad_0[0x39c];
    float f_39c;
    void FUN_0093f380(float);
};

// FUNCTION: 0093f380
void S::FUN_0093f380(float a0)
{
    f_39c = a0;
}
