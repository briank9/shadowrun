// STATUS: MATCH
// DOES: [Core] Copies a record of three values and a list of bytes and returns the copy.
struct Inner41 { Inner41& operator=(const Inner41& o); };
struct Outer41 {
    int a, b, c;
    Inner41 m;
    Outer41& operator=(const Outer41& s);
};

// FUNCTION: 0055d2a0
Outer41& Outer41::operator=(const Outer41& s)
{
    a = s.a;
    b = s.b;
    c = s.c;
    m = s.m;
    return *this;
}
