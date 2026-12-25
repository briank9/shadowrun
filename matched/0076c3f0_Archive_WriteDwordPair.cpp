// STATUS: MATCH
// DOES: [Data] Writes two 32-bit values into a stream and returns the stream.
struct Archive {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual Archive* Put(unsigned v, int n);
};
// FUNCTION: 0076c3f0
void Archive_WriteDwordPair(Archive* a, unsigned v) {
    Archive* r = a->Put(v, 4);
    r->Put(v + 4, 4);
}
