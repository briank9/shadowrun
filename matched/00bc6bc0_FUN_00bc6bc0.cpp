// STATUS: MATCH
struct Iter {
    int* p;
    Iter(int* x) : p(x) {}
    Iter Add(int n) const;
};

// FUNCTION: 00bc6bc0
Iter Iter::Add(int n) const {
    return Iter(p + n);
}
