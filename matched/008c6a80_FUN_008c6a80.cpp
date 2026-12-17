// STATUS: MATCH
struct Iter {
    int* p;
    bool Cmp(const Iter& o) const;
};

// FUNCTION: 008c6a80
bool Iter::Cmp(const Iter& o) const {
    return p != o.p;
}
