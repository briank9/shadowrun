// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the 32-bit values at offsets 0x14 and 0x18 of the object to zero and returns the object.
struct S {
    char pad_0[0x14];
    int f_14;
    int f_18;
    S* FUN_0067ba90();
};

// FUNCTION: 0067ba90
S* S::FUN_0067ba90()
{
    f_14 = 0;
    f_18 = 0;
    return this;
}
