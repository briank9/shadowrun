// STATUS: MATCH (automatch: template stores)
// DOES: [AI] Adds 1 to the first 32-bit value of the object and returns the object.
struct S {
    int f_0;
    S* FUN_005efc20();
};

// FUNCTION: 005efc20
S* S::FUN_005efc20()
{
    f_0 += 1;
    return this;
}
