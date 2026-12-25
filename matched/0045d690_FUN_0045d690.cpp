// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Adds 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0045d690();
};

// FUNCTION: 0045d690
S* S::FUN_0045d690()
{
    f_0 += 8;
    return this;
}
