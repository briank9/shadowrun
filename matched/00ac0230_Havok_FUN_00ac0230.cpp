// v7: NonPolyRef holds d8 + all float literals + /O2 /Gy /EHs-c-
// FLAGS: /O2 /Gy /EHs-c-
struct NonPolyRef {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    unsigned int d8;
    NonPolyRef() : m_referenceCount(1), d8(0) {}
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
Obj::Obj() : f24(0.1f), f28(1.0f), f2c(0.2f), f30(0.3f) {
    sub.Init(this);
}
