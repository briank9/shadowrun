// STATUS: MATCH
// DOES: [Core] Sets the values at offsets 0 and 8 of the object to zero and returns the object.
// Zeroes a double at +0 and a float at +8; returns this.
struct S {
    double d0;
    float f8;
    S* Zero();
};

// FUNCTION: 007aaa30
S* S::Zero()
{
    d0 = 0.0;
    f8 = 0.0f;
    return this;
}
