// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 0084d9a0
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
