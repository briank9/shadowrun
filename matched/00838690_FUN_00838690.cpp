// STATUS: MATCH (automatch: template stores)
// DOES: [Containers] Subtracts 0xc from the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int f_0;
    S* FUN_00838690();
};

// FUNCTION: 00838690
S* S::FUN_00838690()
{
    f_0 += -0xc;
    return this;
}
