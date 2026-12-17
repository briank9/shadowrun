// STATUS: MATCH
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
