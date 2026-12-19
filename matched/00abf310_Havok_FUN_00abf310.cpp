// STATUS: PARTIAL (10.9%)
// FLAGS: /O2 /Oy /Gy
struct hkReferencedObject {
    virtual ~hkReferencedObject() {}
    unsigned short m_memSizeAndFlags;
    unsigned short m_referenceCount;

    hkReferencedObject() : m_referenceCount(1) {}
    void addReference() const
    {
        if (m_memSizeAndFlags != 0) {
            const_cast<hkReferencedObject*>(this)->m_referenceCount++;
        }
    }
};

struct hkShape : public hkReferencedObject {
    virtual void vf04();
    virtual void vf08();
    virtual void vf0c();
    virtual void vf10(bool flag, unsigned short* out1, unsigned short* out2);
};

struct SubBase {
    unsigned short m_f;
    char pad[0xa];
    hkShape* m_shape;
    unsigned short m_v1;
    unsigned short m_v2;
    float m_r;
    unsigned char m_b1;
    unsigned char m_b2;
    int m_i;

    void __thiscall init(void* owner);
};

struct hkMyObj : public hkReferencedObject {
    void* m_owner;
    SubBase m_sub;
    hkMyObj(hkShape* shape);
};

// FUNCTION: 00abf310
hkMyObj::hkMyObj(hkShape* shape)
    : m_owner(0)
{
    m_sub.m_f = 1;
    m_sub.m_r = 1.0f;
    m_sub.m_shape = shape;
    m_sub.m_b1 = 0;
    m_sub.m_i = 0;
    m_sub.m_b2 = 0;
    m_sub.m_shape->addReference();
    unsigned short a, b;
    m_sub.m_shape->vf10(true, &a, &b);
    m_sub.m_v1 = a;
    m_sub.m_v2 = b;
    m_sub.init(this);
}
