// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Sets the 32-bit values at offsets 4 and 0 of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    S* FUN_005c8130();
};

// FUNCTION: 005c8130
S* S::FUN_005c8130()
{
    f_4 = 0;
    f_0 = 0;
    return this;
}
