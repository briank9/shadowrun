// STATUS: MATCH
struct Iter {
    int* p;
    bool Cmp(const Iter& o) const;
};

// FUNCTION: 005b30f0
bool Iter::Cmp(const Iter& o) const {
    return p == o.p;
}
