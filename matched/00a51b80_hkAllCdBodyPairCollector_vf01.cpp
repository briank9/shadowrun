// STATUS: MATCH
// FUNCTION: 00a51b80
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Adds a pair of touching bodies with their shape numbers to a list.
// NAME: hkAllCdBodyPairCollector_addCdBodyPair

struct hkCdBody {
    void* m_shape;
    int m_shapeKey;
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

struct Pair {
    const hkCdBody* a;
    int keyA;
    const hkCdBody* b;
    int keyB;
};

extern void hkArrayUtil_reserveMore(void* arr, int elemSize);

struct hkArrayBase {
    Pair* m_data;
    int m_size;
    int m_capacityAndFlags;

    Pair& expandOne() {
        if (m_size == (m_capacityAndFlags & 0x3fffffff)) {
            hkArrayUtil_reserveMore(this, sizeof(Pair));
        }
        return m_data[m_size++];
    }
};

struct hkAllCdBodyPairCollector {
    unsigned char pad[8];
    hkArrayBase m_hits;

    void vf01(const hkCdBody* a, const hkCdBody* b);
};

void hkAllCdBodyPairCollector::vf01(const hkCdBody* a, const hkCdBody* b)
{
    Pair& p = m_hits.expandOne();
    p.a = a->getRoot();
    p.keyA = a->m_shapeKey;
    p.b = b->getRoot();
    p.keyB = b->m_shapeKey;
}
