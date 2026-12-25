// STATUS: MATCH (automatch: template itadd)
// DOES: [Containers] Adds the given value times 8 to the first 32-bit value of the object (moves an iterator) and returns the object.
struct S {
    __int64* f_0;
    S& FUN_0045d8b0(int);
};

// FUNCTION: 0045d8b0
S& S::FUN_0045d8b0(int n)
{
    f_0 += n;
    return *this;
}
