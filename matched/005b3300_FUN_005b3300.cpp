// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 005b3300
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
