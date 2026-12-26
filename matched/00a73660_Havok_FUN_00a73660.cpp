// STATUS: MATCH (non-polymorphic base stores short at +0x6 before derived vptr)
// DOES: [Physics] Constructor of an object that stores one value at offset 8 (class not known, from its place: a collector of the tree agent).
// NAME: hkCollector_ctor_00a73660
struct HkBase {
    short f4;
    short f6;
    HkBase() : f6(1) {}
};
struct Hk : HkBase {
    int f8;
    Hk(int x);
    virtual void vf0();
};
// FUNCTION: 00a73660
Hk::Hk(int x) : HkBase() { f8 = x; }
