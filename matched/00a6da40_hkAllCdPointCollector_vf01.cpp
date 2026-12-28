// STATUS: MATCH
// FUNCTION: 00a6da40
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Adds a contact point with both bodies and shape keys to a list.
// NAME: hkAllCdPointCollector_addCdPoint

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkCdBody {
    void* m_shape;
    unsigned int m_shapeKey;
    void* m_motion;
    hkCdBody* m_parent;

    const hkCdBody* getRoot() const {
        const hkCdBody* b = this;
        while (b->m_parent != 0) {
            b = b->m_parent;
        }
        return b;
    }
};

struct hkRootCdPoint {
    float m_contact[8];
    const hkCdBody* m_rootCollidableA;
    unsigned int m_shapeKeyA;
    const hkCdBody* m_rootCollidableB;
    unsigned int m_shapeKeyB;
};

struct hkAllCdPointEvent {
    float m_contact[8];
    hkCdBody* m_bodyA;
    hkCdBody* m_bodyB;
};

template <typename T> struct hkArray {
    T* m_data;
    int m_size;
    int m_capacityAndFlags;

    T& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(T));
        }
        return m_data[m_size++];
    }
};

struct hkAllCdPointCollector {
    virtual ~hkAllCdPointCollector();
    virtual void addCdPoint(const hkAllCdPointEvent& ev);

    float m_earlyOutDistance;
    int m_pad08[2];
    hkArray<hkRootCdPoint> m_hits;
};

void hkAllCdPointCollector::addCdPoint(const hkAllCdPointEvent& ev)
{
    hkRootCdPoint& pt = m_hits.expandOne();
    pt.m_contact[0] = ev.m_contact[0];
    pt.m_contact[1] = ev.m_contact[1];
    pt.m_contact[2] = ev.m_contact[2];
    pt.m_contact[3] = ev.m_contact[3];
    pt.m_contact[4] = ev.m_contact[4];
    pt.m_contact[5] = ev.m_contact[5];
    pt.m_contact[6] = ev.m_contact[6];
    pt.m_contact[7] = ev.m_contact[7];
    pt.m_rootCollidableA = ev.m_bodyA->getRoot();
    pt.m_shapeKeyA = ev.m_bodyA->m_shapeKey;
    pt.m_rootCollidableB = ev.m_bodyB->getRoot();
    pt.m_shapeKeyB = ev.m_bodyB->m_shapeKey;
}
