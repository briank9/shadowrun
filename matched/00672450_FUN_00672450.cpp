// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x14 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00672450();
};

// FUNCTION: 00672450
S* S::FUN_00672450()
{
    f_0 += 0x14;
    return this;
}
