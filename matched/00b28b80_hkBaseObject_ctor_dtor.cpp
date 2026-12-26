// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Destroys the base part of a search structure and gives the object it holds back.
// NAME: hkBroadPhase_dtor
struct hkBaseObject {
    virtual ~hkBaseObject() {}
};
struct Child {
    void destroy(int flag);
};
struct hkBroadPhase : hkBaseObject {
    int m_pad[3];
    Child* m_child;
    virtual ~hkBroadPhase();
};
// FUNCTION: 00b28b80
hkBroadPhase::~hkBroadPhase() {
    if (m_child != 0) {
        m_child->destroy(1);
        m_child = 0;
    }
}
