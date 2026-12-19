// STATUS: 35.7% (non-poly Base with bool b4(false); xor cl,cl still differs)
// FLAGS: /O2 /Ob2 /Oi /Ot /Oy /GF /Gy /EHs-c- /MT
struct Base {
    bool b4;
    Base() : b4(false) {}
};
struct S : Base {
    virtual void vf();
    S();
};
// FUNCTION: 00a86500
S::S() {}
