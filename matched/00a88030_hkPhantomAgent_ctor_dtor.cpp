// STATUS: MATCH 100.0% (97/97b, VS2005 SP1 cl 14.00.50727.762)
// FUNCTION: 0x00a88030
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of the phantom agent: stores the two outermost bodies and the types of their shapes.
// NAME: hkPhantomAgent_ctor
struct Inner_a88030 { char pad[0xc]; int m_c; };
struct Node_a88030 {
    Inner_a88030* m_0;
    int m_4, m_8;
    Node_a88030* m_parent;
};
struct hkRef_a88030 {
    virtual void v0();
    unsigned short m_memSizeAndFlags;
    unsigned short m_refCount;
    hkRef_a88030() : m_refCount(1) {}
};
struct hkPhantomAgent : public hkRef_a88030 {
    int m_mgr;
    Node_a88030* m_a;
    Node_a88030* m_b;
    int m_14, m_18;
    int m_1c;
    int m_20;
    hkPhantomAgent(Node_a88030* a, Node_a88030* b, int mgr);
};
hkPhantomAgent::hkPhantomAgent(Node_a88030* a, Node_a88030* b, int mgr)
    : m_mgr(mgr) {
    Node_a88030* ra = a;
    while (ra->m_parent) ra = ra->m_parent;
    m_a = ra;
    Node_a88030* rb = b;
    while (rb->m_parent) rb = rb->m_parent;
    m_b = rb;
    m_1c = a->m_0->m_c;
    m_20 = b->m_0->m_c;
}
