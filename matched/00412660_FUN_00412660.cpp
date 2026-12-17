// STATUS: MATCH
// FUNCTION: 00412660 ??0X@@QAE@HH@Z
struct X {
    virtual ~X() throw() {}
    int a;
    int sz;
    X(int A, int B);
};
X::X(int A, int B) {
    { int& q = sz; q = 4; }
    a = A;
    sz = B;
}
