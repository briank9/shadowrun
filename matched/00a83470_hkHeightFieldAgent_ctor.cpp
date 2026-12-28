// STATUS: MATCH
// FUNCTION: 00a83470
// FLAGS: /O2 /Gy /EHsc /MD
// DOES: [Physics] Constructor of the agent for a height field: one free contact point for each sphere that stands for the other shape.

extern void hkArrayUtil_reserve(void* arr, int newCap, int elemSize);

struct hkArrayU16 {
    unsigned short* m_data;
    int m_size;
    int m_capacityAndFlags;

    hkArrayU16() : m_data(0), m_size(0), m_capacityAndFlags(0x80000000) {}

    __forceinline void setSize(int n, unsigned short fill) {
        int cur = m_size;
        if (n > cur) {
            int cap = m_capacityAndFlags & 0x3fffffff;
            if (cap < n) {
                int newCap = cap * 2;
                if (n >= newCap) newCap = n;
                hkArrayUtil_reserve(this, newCap, sizeof(unsigned short));
            }
            for (int i = cur; i < n; i++) {
                m_data[i] = fill;
            }
        }
        m_size = n;
    }
};

struct hkShape {
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual void vf06();
    virtual void vf07();
    virtual int vf08();
};

struct hkCdBody {
    hkShape* m_shape;
};

struct hkReferencedObject {
    virtual void vf00();
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkHeightFieldAgentBase : public hkReferencedObject {
    int m_p4;

    hkHeightFieldAgentBase(int p4) : m_p4(p4) {}
};

struct hkHeightFieldAgent : public hkHeightFieldAgentBase {
    hkArrayU16 m_arr;

    hkHeightFieldAgent(hkCdBody* bodyA, hkCdBody* bodyB, void* input, int p4);
};

hkHeightFieldAgent::hkHeightFieldAgent(hkCdBody* bodyA, hkCdBody* bodyB, void* input, int p4)
    : hkHeightFieldAgentBase(p4)
{
    if (p4 != 0) {
        int n = bodyA->m_shape->vf08();
        m_arr.setSize(n, 0xffff);
    }
}
