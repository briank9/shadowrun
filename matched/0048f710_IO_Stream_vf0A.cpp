// STATUS: MATCH
// NAME: IO::Stream::TryReadWord
// DOES: [Files] Reads a 16-bit number from a stream when there are enough bytes left; returns whether it did.
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual unsigned v2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void v6(int a, int b);
    bool vf0A(int p);
};

// FUNCTION: 0x0048f710
bool Stream::vf0A(int p) {
    unsigned r = v2();
    if (r >= 2) {
        v6(p, 2);
        return true;
    }
    return false;
}
