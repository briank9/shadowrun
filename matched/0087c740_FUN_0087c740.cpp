// STATUS: MATCH (automatch: template setter)
// DOES: [Magic] Stores the given value at offset 0x478 of the object.
struct S {
    char pad_0[0x478];
    float f_478;
    void FUN_0087c740(float);
};

// FUNCTION: 0087c740
void S::FUN_0087c740(float a0)
{
    f_478 = a0;
}
