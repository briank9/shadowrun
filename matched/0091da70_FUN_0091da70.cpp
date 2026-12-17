// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 0091da70
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
