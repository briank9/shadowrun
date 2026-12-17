// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 0077c4c0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
