// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    __int64* f_0;
    S& FUN_00683f40(int);
};

// FUNCTION: 00683f40
S& S::FUN_00683f40(int n)
{
    f_0 += n;
    return *this;
}
