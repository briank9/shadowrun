// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 008ac320
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
