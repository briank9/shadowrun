// STATUS: MATCH
// DOES: [Physics] Constructor of an object with three empty lists (Probably: a hkPoweredChainMapper).
// NAME: hkPoweredChainMapper_ctorEmpty_00b55790
// v3: remove pad_vt so MSVC places derived vptr at +0 and NonPolyRef at +4!
struct NonPolyRef {
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    NonPolyRef() : m_referenceCount(1) {}
};
struct hkArr {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArr() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}
};
struct Hb5579b : NonPolyRef {
    virtual ~Hb5579b();
    hkArr a;
    hkArr b;
    hkArr c;
    Hb5579b();
};
// FUNCTION: 00b55790
Hb5579b::Hb5579b() {}
