// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 0x20 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct E { char b[0x20]; };
struct S {
    E* f_0;
    S& FUN_005d1c40(int);
};

// FUNCTION: 005d1c40
S& S::FUN_005d1c40(int n)
{
    f_0 += n;
    return *this;
}
