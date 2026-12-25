// STATUS: MATCH
// NAME: Netlib::Transaction::Transaction
// DOES: [Network] Creates a network transaction for a given kind; it has no result yet.
struct V4d3f80 {
    virtual void Foo();
    int f4;
    int f8;
    int fc;
    int f10;
    int f14;
    V4d3f80(int a);
};

// FUNCTION: 004d3f80
V4d3f80::V4d3f80(int a) {
    f8 = a;
    f10 = 0;
    f14 = 0x80000000;
}
