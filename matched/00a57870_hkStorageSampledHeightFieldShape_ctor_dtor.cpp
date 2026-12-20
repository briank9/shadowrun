// STATUS: 21.5% (new file from disassembly) by-value hkBool getTriangleFlip() const
// FUNCTION: 00a57870
// FLAGS: /O2 /Gy
extern "C" void __cdecl hkArrayUtil__reserve(void* arr, int newCap, int elemSize);

struct hkBool {
    bool m_bool;
};

struct hkArrayFloat {
    float* m_data;
    int m_size;
    int m_capacityAndFlags;
    hkArrayFloat() : m_data(0), m_size(0), m_capacityAndFlags((int)0x80000000) {}
    void setSize(int n) {
        int cap = m_capacityAndFlags & 0x3fffffff;
        if (cap < n) {
            int newCap = cap * 2;
            if (n >= newCap) newCap = n;
            hkArrayUtil__reserve(this, newCap, 4);
        }
        m_size = n;
    }
};

struct hkReferencedObject {
    unsigned short m_memSizeAndFlags;
    short m_refCnt;
    int m_userData;
    hkReferencedObject() : m_refCnt(1), m_userData(0) {}
    virtual void vf00();
};

struct hkSampledHeightFieldShape : hkReferencedObject {
    int m_type;          // +0x0c
    int m_xRes;          // +0x10
    int m_zRes;          // +0x14
    float m_18;          // +0x18
    int m_1c;            // +0x1c
    float m_20, m_24, m_28, m_2c;
    float m_30, m_34, m_38, m_3c;
    float m_40, m_44, m_48, m_4c;
    float m_50, m_54, m_58, m_5c;
    virtual void vf01(); virtual void vf02(); virtual void vf03(); virtual void vf04();
    virtual void vf05(); virtual void vf06(); virtual void vf07(); virtual void vf08();
    virtual void vf09();
    virtual float getHeightAt(int x, int z) const; // +0x28
    virtual hkBool getTriangleFlip() const;        // +0x2c
    hkSampledHeightFieldShape(int xRes, int zRes) : m_type(0x16), m_xRes(xRes), m_zRes(zRes) {}
};

struct hkStorageSampledHeightFieldShape : hkSampledHeightFieldShape {
    hkArrayFloat m_storage; // +0x60
    bool m_triangleFlip;    // +0x6c
    hkStorageSampledHeightFieldShape(const hkSampledHeightFieldShape* other);
};

hkStorageSampledHeightFieldShape::hkStorageSampledHeightFieldShape(const hkSampledHeightFieldShape* other)
    : hkSampledHeightFieldShape(other->m_xRes, other->m_zRes) {
    m_triangleFlip = other->getTriangleFlip().m_bool;
    m_18 = other->m_18;
    m_20 = other->m_20; m_24 = other->m_24; m_28 = other->m_28; m_2c = other->m_2c;
    m_30 = other->m_30; m_34 = other->m_34; m_38 = other->m_38; m_3c = other->m_3c;
    m_40 = other->m_40; m_44 = other->m_44; m_48 = other->m_48; m_4c = other->m_4c;
    m_50 = other->m_50; m_54 = other->m_54; m_58 = other->m_58; m_5c = other->m_5c;
    m_storage.setSize(m_zRes * m_xRes);
    for (int z = 0; z < m_zRes; ++z) {
        for (int x = 0; x < m_xRes; ++x) {
            m_storage.m_data[z * m_xRes + x] = other->getHeightAt(x, z);
        }
    }
}
