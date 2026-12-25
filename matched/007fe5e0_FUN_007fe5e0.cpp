// STATUS: MATCH
// DOES: [Data] Reads three 32-bit values from a stream.
struct Archive {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual Archive* Put(unsigned v, int n);
};
// FUNCTION: 007fe5e0
void FUN_007fe5e0(Archive* a, unsigned v) {
    Archive* r = a->Put(v, 4);
    r = r->Put(v + 4, 4);
    r->Put(v + 8, 4);
}
