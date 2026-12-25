// STATUS: MATCH
// DOES: [Math] Adds a 64-bit number to the one of the object, clears the upper half of the sum and returns the object.
struct S00669fa0 {
    unsigned lo;
    unsigned hi;
    S00669fa0* AddAssign(const unsigned __int64* p);
};
// FUNCTION: 00669fa0
S00669fa0* S00669fa0::AddAssign(const unsigned __int64* p) {
    unsigned __int64 t = *(unsigned __int64*)&lo + *p;
    *(unsigned __int64*)&lo = t;
    hi = 0;
    return this;
}
