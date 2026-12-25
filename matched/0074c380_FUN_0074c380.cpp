// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 0x10 from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_0074c380();
};

// FUNCTION: 0074c380
S* S::FUN_0074c380()
{
    f_0 += -0x10;
    return this;
}
