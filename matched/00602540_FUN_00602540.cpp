// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 4 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    int* f_0;
    S& FUN_00602540(int);
};

// FUNCTION: 00602540
S& S::FUN_00602540(int n)
{
    f_0 += n;
    return *this;
}
