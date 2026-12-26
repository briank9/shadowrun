// STATUS: MATCH - reference count set in the base constructor, member initialised by a call in the body
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the base class for structures that search for near bodies.
// NAME: hkBroadPhase_ctor
struct hkBpSub28 { int m_0; unsigned short m_4; void init(); hkBpSub28() : m_0(-47), m_4(0) {} };   // init 0xbd96b0
struct hkReferencedObject {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};
struct hkBroadPhase : hkReferencedObject {
    virtual void v0();
    hkBpSub28 m_sub;
    int m_10;
    hkBroadPhase();
};
// FUNCTION: 00b28ac0
hkBroadPhase::hkBroadPhase() : m_10(0) { m_sub.init(); }
