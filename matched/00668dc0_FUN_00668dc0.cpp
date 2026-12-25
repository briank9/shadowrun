// STATUS: MATCH (automatch: template stores)
// DOES: [Network] Sets the byte at offset 1 of the object to 1, sets the byte at offset 0 of the object to zero and returns the object.
struct S {
    char f_0;
    char f_1;
    S* FUN_00668dc0();
};

// FUNCTION: 00668dc0
S* S::FUN_00668dc0()
{
    f_1 = 1;
    f_0 = 0;
    return this;
}
