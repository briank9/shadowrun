// STATUS: MATCH
struct Iter {
    int* p;
    bool Cmp(const Iter& o) const;
};

// FUNCTION: 0091ea00
bool Iter::Cmp(const Iter& o) const {
    return p == o.p;
}
