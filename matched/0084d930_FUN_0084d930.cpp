// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0xc to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0084d930();
};

// FUNCTION: 0084d930
S* S::FUN_0084d930()
{
    f_0 += 0xc;
    return this;
}
