// STATUS: MATCH
// DOES: [AI] Sets the values at offsets 0x44 and 0x50 of the object to zero.
// Zeroes a float at +0x44 and a double at +0x50.
struct S {
    char pad_0[0x44];
    float f44;
    char pad_48[0x8];
    double d50;
    void Zero();
};

// FUNCTION: 00808780
void S::Zero()
{
    f44 = 0.0f;
    d50 = 0.0;
}
