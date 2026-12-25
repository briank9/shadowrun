// STATUS: MATCH
// DOES: [Data] Reads two 32-bit values from a stream and returns the stream.
// Twin of 0076c3f0 (Archive_WriteDwordPair) with Put at vtable slot 6 (0x18) instead of slot 7.
struct Archive6 {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual Archive6* Put(unsigned v, int n);
};
// FUNCTION: 0076c3c0
void Archive6_WriteDwordPair(Archive6* a, unsigned v) {
    Archive6* r = a->Put(v, 4);
    r->Put(v + 4, 4);
}
