// STATUS: MATCH
// DOES: [Physics] Constructor of a hkShapePhantom that was loaded from a file.
// NAME: hkShapePhantom_ctorFinish_00aae8b0
struct Unl6894_BaseE {
    virtual void vf();
    Unl6894_BaseE(int a);
    char pad_0[0x58 - 4];
};
struct Unl6894_Z3 {
    int a;
    int b;
    unsigned c;
    int d;
    int e;
    unsigned f;
    Unl6894_Z3() : a(0), b(0) { c = 0x80000000; *(volatile int*)&d = 0; e = 0; f = 0x80000000; }
};
struct Unl6894_DerE : Unl6894_BaseE, Unl6894_Z3 {
    virtual void vf2();
    Unl6894_DerE(int a);
};

// FUNCTION: 00aae8b0
Unl6894_DerE::Unl6894_DerE(int a) : Unl6894_BaseE(a) {
}
