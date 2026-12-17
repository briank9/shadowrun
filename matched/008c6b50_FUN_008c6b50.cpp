// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 008c6b50
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
