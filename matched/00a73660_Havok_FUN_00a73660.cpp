// STATUS: MATCH (non-polymorphic base stores short at +0x6 before derived vptr)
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
