// STATUS: MATCH
struct Q63eb90 {
    virtual void Foo();
    int f4;
    int f8;
    Q63eb90(int a);
};

// FUNCTION: 0063eb90
Q63eb90::Q63eb90(int a) {
    f4 = 0x80000000;
    f8 = a;
}
