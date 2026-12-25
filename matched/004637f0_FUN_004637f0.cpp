// STATUS: MATCH
// DOES: [Core] Creates a copy of a record of a number and an array of 4-byte entries.
// FUNCTION: 004637f0
struct Sub { int d; void Load(int* p); };
struct X {
    int a;
    Sub s;
    X* Init(int* p);
};
X* X::Init(int* p) {
    a = *p;
    s.Load(p + 1);
    return this;
}
