// STATUS: MATCH
// DOES: [Shared] Returns whether the first 32-bit value of the object equals the first 32-bit value of the given record.
struct Iter {
    int* p;
    bool Cmp(const Iter& o) const;
};

// FUNCTION: 005a3ae0
bool Iter::Cmp(const Iter& o) const {
    return p == o.p;
}
