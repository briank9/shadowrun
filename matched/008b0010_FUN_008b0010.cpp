// STATUS: MATCH
struct Iter {
    int* p;
    bool Cmp(const Iter& o) const;
};

// FUNCTION: 008b0010
bool Iter::Cmp(const Iter& o) const {
    return p != o.p;
}
