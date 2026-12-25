// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 0x20 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0089fd10();
};

// FUNCTION: 0089fd10
S* S::FUN_0089fd10()
{
    f_0 += -0x20;
    return this;
}
