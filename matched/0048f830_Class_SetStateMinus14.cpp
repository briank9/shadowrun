// STATUS: MATCH
// NAME: IO::Stream::EndBitRead
// DOES: [Files] Ends the reading of single bits: goes back one byte when no bit of it was used and marks the bit store as empty.
// FUNCTION: 0048f830
struct Cls {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5(int);
    int state;
    void SetStateMinus14();
};
void Cls::SetStateMinus14() {
    if (state != -0x14) {
        if (state == 0) {
            s5(1);
        }
        state = -0x14;
    }
}
