// STATUS: MATCH
// DOES: [Core] Constructor: clears all counters and flags of an object with a base-class counter and sets two sizes to 4 (purpose unknown).
struct ResetCounterBase { int f4; ResetCounterBase() : f4(0) {} };
struct ResetTriple { int a, b, c; ResetTriple() { a = 0; b = 0; c = 0; } };
struct Object00415480 : ResetCounterBase {
    virtual ~Object00415480();
    int f8;
    ResetTriple r1, r2;
    bool b24, b25;
    int f28;
    int f2c, f30;
    bool b34;
    int f38;
    int pad3c[4];
    int f4c;
    bool b50;
    Object00415480();
};
// FUNCTION: 00415480
Object00415480::Object00415480() : f8(0) {
    f2c = 4;
    f30 = 4;
    f38 = 0;
    b24 = true;
    b34 = false;
    b25 = false;
    f4c = 0;
    b50 = false;
}
