// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the values at offsets 4, 8, 0, 9 and 0xa of the object to zero and returns the object.
struct S {
    int f_0;
    int f_4;
    char f_8;
    char f_9;
    char f_a;
    S* FUN_0097d4e0();
};

// FUNCTION: 0097d4e0
S* S::FUN_0097d4e0()
{
    f_4 = 0;
    f_8 = 0;
    f_0 = 0;
    f_9 = 0;
    f_a = 0;
    return this;
}
