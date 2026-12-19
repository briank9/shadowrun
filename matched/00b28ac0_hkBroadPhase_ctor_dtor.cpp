// STATUS: 28.6% (hkBroadPhase ctor calling sub_00bd96b0)
// FUNCTION: 00b28ac0
struct Sub_00b28ac0 {
    int m_0;
    unsigned short m_4;
    void sub_00bd96b0();
    Sub_00b28ac0() : m_0(-47), m_4(0) { sub_00bd96b0(); }
};
struct hkBroadPhase {
    virtual ~hkBroadPhase();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    Sub_00b28ac0 m_sub;
    int m_10;
    hkBroadPhase();
};
hkBroadPhase::hkBroadPhase() : m_refCount(1), m_10(0) {}
