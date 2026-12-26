// STATUS: MATCH
// FLAGS: /O2 /Gy /EHs-c-
// DOES: [Physics] Constructor of a chain of ball joints with its usual strength and damping.
// NAME: hkBallSocketChainData_ctor_00ac0230
struct Vt { virtual ~Vt(); };
struct NonPolyRef : Vt {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    unsigned int d8; NonPolyRef() : m_referenceCount(1), d8(0) {}
};
struct Sub2 {
    unsigned short w;
    char pad_2[10];
    void Init(void* owner);
    Sub2() : w(1) {}
};
struct hkArr {
    void* d;
    int s;
    unsigned int c;
    hkArr() : d(0), s(0), c(0x80000000) {}
};
struct Obj : NonPolyRef {
    virtual ~Obj();
    Sub2 sub;
    hkArr arr;
    float f24, f28, f2c, f30;
    Obj();
};
// FUNCTION: 00ac0230
Obj::Obj() : f24(0.6f), f28(1.0f), f2c(1.1920929e-08f), f30(0.1f) {
    sub.Init(this);
}
