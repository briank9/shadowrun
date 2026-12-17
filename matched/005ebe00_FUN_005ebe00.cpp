// STATUS: MATCH
struct S_005ebe00 {
    int a;
    float f;
    int pad8;
    int b, c, d;
    // FUNCTION: 005ebe00
    S_005ebe00* FUN_005ebe00();
};
S_005ebe00* S_005ebe00::FUN_005ebe00() {
    b = 0; c = 0; d = 0;
    a = -1;
    f = 0.0f;
    return this;
}
