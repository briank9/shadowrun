// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the bytes at offsets 0 and 1 of the object to zero and returns the object.
struct S {
    char f_0;
    char f_1;
    S* FUN_0097d500();
};

// FUNCTION: 0097d500
S* S::FUN_0097d500()
{
    f_0 = 0;
    f_1 = 0;
    return this;
}
