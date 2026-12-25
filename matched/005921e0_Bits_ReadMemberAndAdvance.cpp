// STATUS: MATCH
// DOES: [Core] Returns a bit iterator to the start of a list of bits.
struct Pair {
    int a;
    int b;
    void advance(int n);
};
struct Bits {
    int m0, m4, m8;
    void readAndAdvance(Pair* out, int n);
};
// FUNCTION: 005921e0
void Bits::readAndAdvance(Pair* out, int n) {
    Pair p;
    p.a = m8;
    p.b = 0;
    p.advance(n);
    *out = p;
}
