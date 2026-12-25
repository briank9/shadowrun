// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 0x10 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct E { char b[0x10]; };
struct S {
    E* f_0;
    S& FUN_005b0a30(int);
};

// FUNCTION: 005b0a30
S& S::FUN_005b0a30(int n)
{
    f_0 += n;
    return *this;
}
