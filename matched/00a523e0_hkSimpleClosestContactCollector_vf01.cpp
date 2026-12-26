// STATUS: MATCH
// FLAGS: /O2 /Gy /EHsc
// DOES: [Physics] Keeps a contact point if it is nearer than the one found so far.
// NAME: hkSimpleClosestContactCollector::addCdPoint
struct hkContactPoint {
    float x[8];
};

struct hkSimpleClosestContactCollector {
    virtual void dummy();
    virtual void addCdPoint(const hkContactPoint& p);
    float m_hitFraction;
    bool m_hasHit;
    char pad[7];
    hkContactPoint m_pt;
};

// FUNCTION: 00a523e0
void hkSimpleClosestContactCollector::addCdPoint(const hkContactPoint& p) {
    if (!m_hasHit || p.x[7] < m_pt.x[7]) {
        m_hasHit = true;
        m_pt.x[0] = p.x[0];
        m_pt.x[1] = p.x[1];
        m_pt.x[2] = p.x[2];
        m_pt.x[3] = p.x[3];
        m_pt.x[4] = p.x[4];
        m_pt.x[5] = p.x[5];
        m_pt.x[6] = p.x[6];
        m_pt.x[7] = p.x[7];
        m_hitFraction = p.x[7];
    }
}
