// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 005aebe0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
