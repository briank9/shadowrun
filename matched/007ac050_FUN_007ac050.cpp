// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 0x10 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_007ac050(int);
};

// FUNCTION: 007ac050
S& S::FUN_007ac050(int n)
{
    f_0 += n;
    return *this;
}
