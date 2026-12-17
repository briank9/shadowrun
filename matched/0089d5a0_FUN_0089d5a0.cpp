// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 0089d5a0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
