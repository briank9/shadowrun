// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 008fd7c0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
