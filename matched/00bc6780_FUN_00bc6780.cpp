// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 00bc6780
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
