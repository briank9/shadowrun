// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 008c68d0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
