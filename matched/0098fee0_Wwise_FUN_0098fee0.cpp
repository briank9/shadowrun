// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* Wwise_FUN_0098fee0();
};

// FUNCTION: 0098fee0
S* S::Wwise_FUN_0098fee0()
{
    f_0 += 4;
    return this;
}
