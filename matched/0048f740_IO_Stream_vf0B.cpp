// STATUS: MATCH
// NAME: IO::Stream::TryReadByte
// DOES: [Files] Reads one byte from a stream when there is one left; returns whether it did.
struct Stream {
    virtual void s0();
    virtual void s1();
    virtual unsigned v2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void v6(int a, int b);
    bool vf0B(int p);
};

// FUNCTION: 0x0048f740
bool Stream::vf0B(int p) {
    unsigned r = v2();
    if (r >= 1) {
        v6(p, 1);
        return true;
    }
    return false;
}
