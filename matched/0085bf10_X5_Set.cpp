// STATUS: MATCH
// DOES: [Core] Fills a record of three flags and two values and returns it.
struct X5 {
    unsigned char a;
    int b;
    unsigned char c;
    unsigned char d;
    int e;
    X5* Set(unsigned char pa, int pb, unsigned char pc, unsigned char pd, int pe);
};

// FUNCTION: 0085bf10
X5* X5::Set(unsigned char pa, int pb, unsigned char pc, unsigned char pd, int pe)
{
    a = pa;
    b = pb;
    c = pc;
    d = pd;
    e = pe;
    return this;
}
