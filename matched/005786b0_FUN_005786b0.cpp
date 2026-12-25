// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the values at offsets 0, 4, 5 and 6 of the object to zero and returns the object.
struct S {
    int f_0;
    char f_4;
    char f_5;
    char f_6;
    S* FUN_005786b0();
};

// FUNCTION: 005786b0
S* S::FUN_005786b0()
{
    f_0 = 0;
    f_4 = 0;
    f_5 = 0;
    f_6 = 0;
    return this;
}
