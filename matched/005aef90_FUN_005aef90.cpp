// STATUS: MATCH
struct Iter {
    int* p;
    Iter& AddEq(int n);
};

// FUNCTION: 005aef90
Iter& Iter::AddEq(int n) {
    p += n;
    return *this;
}
