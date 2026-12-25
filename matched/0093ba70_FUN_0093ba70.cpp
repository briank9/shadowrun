// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the values at offsets 0, 1, 2 and 4 of the object to zero and returns the object.
struct S {
    char f_0;
    char f_1;
    char f_2;
    char pad_3[0x1];
    int f_4;
    S* FUN_0093ba70();
};

// FUNCTION: 0093ba70
S* S::FUN_0093ba70()
{
    f_0 = 0;
    f_1 = 0;
    f_2 = 0;
    f_4 = 0;
    return this;
}
