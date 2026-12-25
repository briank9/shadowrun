// STATUS: MATCH (automatch: template stores)
// DOES: [Shared] Sets the 32-bit value at offset 0 of the object to 6 and returns the object.
struct S {
    int f_0;
    S* FUN_0068f150();
};

// FUNCTION: 0068f150
S* S::FUN_0068f150()
{
    f_0 = 6;
    return this;
}
