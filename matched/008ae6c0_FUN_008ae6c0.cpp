// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 008ae6c0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
