// STATUS: MATCH
struct Iter {
    int* p;
    Iter(int* x) : p(x) {}
    Iter Add(int n) const;
};

// FUNCTION: 0089daa0
Iter Iter::Add(int n) const {
    return Iter(p + n);
}
