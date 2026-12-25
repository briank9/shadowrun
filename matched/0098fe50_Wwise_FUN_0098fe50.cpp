// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* Wwise_FUN_0098fe50();
};

// FUNCTION: 0098fe50
S* S::Wwise_FUN_0098fe50()
{
    f_0 += 4;
    return this;
}
