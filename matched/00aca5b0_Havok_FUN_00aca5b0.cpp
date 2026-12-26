// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Fills a record of eight values for the listeners.
// NAME: hkCollisionEvent_ctorEight_00aca5b0
struct S8aca {
    int f0;
    int f4;
    int f8;
    int fc;
    int f10;
    float f14;
    float f18;
    int f1c;
    int f20;
    S8aca* Set(int a0, int a1, int a2, int a3, int a4, int a5, float f6, float f7);
};

// FUNCTION: 00aca5b0
S8aca* S8aca::Set(int a0, int a1, int a2, int a3, int a4, int a5, float f6, float f7) {
    f14 = f6;
    f0 = a1;
    f18 = f7;
    f4 = a2;
    fc = a4;
    f10 = a5;
    f1c = a0;
    f20 = a3;
    return this;
}
