// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the byte at offset 0 of the object to 1 and returns the object.
struct S {
    char f_0;
    S* FUN_00652cd0();
};

// FUNCTION: 00652cd0
S* S::FUN_00652cd0()
{
    f_0 = 1;
    return this;
}
