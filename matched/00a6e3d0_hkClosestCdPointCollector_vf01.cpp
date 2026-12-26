// STATUS: MATCH
// FLAGS: /O2 /Gy
// DOES: [Physics] Keeps a contact point if it is nearer than the one kept so far, with the two outermost bodies.
// NAME: hkClosestCdPointCollector_addCdPoint
struct hkCollidable {
    int pad00;
    int m_ownerOffset;
    int pad08;
    hkCollidable* m_parent;
};

struct hkCdPoint {
    float pos[4];
    float norm[4];
    hkCollidable* m_rootA;
    hkCollidable* m_rootB;
};

struct hkClosestCdPointCollector {
    virtual ~hkClosestCdPointCollector();
    virtual void addCdPoint(const hkCdPoint& point);

    float m_earlyOutDistance;
    int pad08[2];
    float pos[4];
    float norm[4];
    hkCollidable* m_rootA;
    int m_ownerA;
    hkCollidable* m_rootB;
    int m_ownerB;
};

// FUNCTION: 00a6e3d0
void hkClosestCdPointCollector::addCdPoint(const hkCdPoint& point) {
    if (m_rootA == 0 || point.norm[3] < norm[3]) {
        pos[0] = point.pos[0];
        pos[1] = point.pos[1];
        pos[2] = point.pos[2];
        pos[3] = point.pos[3];
        norm[0] = point.norm[0];
        norm[1] = point.norm[1];
        norm[2] = point.norm[2];
        norm[3] = point.norm[3];
        hkCollidable* r = point.m_rootA;
        while (r->m_parent != 0) {
            r = r->m_parent;
        }
        m_rootA = r;
        m_ownerA = point.m_rootA->m_ownerOffset;
        r = point.m_rootB;
        while (r->m_parent != 0) {
            r = r->m_parent;
        }
        m_rootB = r;
        m_ownerB = point.m_rootB->m_ownerOffset;
        m_earlyOutDistance = point.norm[3];
    }
}
