// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 00bc6700
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
