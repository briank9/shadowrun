// STATUS: MATCH (returns this)
struct Set6588b0 {
    int f0;
    int f4;
    int f8;
    int fc;
    Set6588b0* Set(int a, int b);
};

// FUNCTION: 006588b0
Set6588b0* Set6588b0::Set(int a, int b) {
    f0 = 0x80000000;
    f8 = b;
    fc = a;
    return this;
}
