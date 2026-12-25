// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 0x24 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_005bb710();
};

// FUNCTION: 005bb710
S* S::FUN_005bb710()
{
    f_0 += 0x24;
    return this;
}
