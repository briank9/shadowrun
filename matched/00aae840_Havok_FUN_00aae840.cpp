// STATUS: MATCH
// DOES: [Physics] Constructor of the base part of a phantom that was loaded from a file.
// NAME: hkPhantom_ctorFinish_00aae840
struct Unl6894_BaseC {
    virtual void vf();
    Unl6894_BaseC(int a);
};
struct Unl6894_Z2 {
    int a;
    int b;
    unsigned c;
    int d;
    int e;
    unsigned f;
    Unl6894_Z2() : a(0), b(0), c(0x80000000) { *(volatile int*)&d = 0; *(volatile int*)&e = 0; f = 0x80000000; }
};
struct Unl6894_DerC : Unl6894_BaseC {
    char pad_0[0x58 - 4];
    Unl6894_Z2 z;
    Unl6894_DerC(int a);
};

// FUNCTION: 00aae840
Unl6894_DerC::Unl6894_DerC(int a) : Unl6894_BaseC(a) {
}
