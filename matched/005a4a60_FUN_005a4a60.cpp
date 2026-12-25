// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int* f_0;
    S& FUN_005a4a60(int);
};

// FUNCTION: 005a4a60
S& S::FUN_005a4a60(int n)
{
    f_0 += n;
    return *this;
}
