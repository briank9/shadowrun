// STATUS: MATCH
// DOES: [Network] Calls virtual functions 8 and 9 one after the other; virtual function 6 of sr::NetUpdate and 16 more classes.
struct NetUpdate {
    virtual void s0();
    virtual void s1();
    virtual void s2();
    virtual void s3();
    virtual void s4();
    virtual void s5();
    virtual void s6();
    virtual void s7();
    virtual void s8(int a, int b);
    virtual void s9(int b);
    void vf06(int a, int b);
};

// FUNCTION: 0085b410
void NetUpdate::vf06(int a, int b) {
    s8(a, b);
    s9(b);
}
