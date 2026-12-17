// STATUS: MATCH (from scratch: thiscall forwarder calling two members with the same arg)
struct S2 {
    void Step1(int a);
    void Step2(int a);
    void Both(int a);
};

// FUNCTION: 00471c00
void S2::Both(int a) { Step1(a); Step2(a); }
