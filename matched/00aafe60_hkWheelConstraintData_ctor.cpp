// STATUS: MATCH (100.0%, 439/439 bytes)
// FUNCTION: 0x00aafe60
// FLAGS: /O2 /Gy
// DOES: [Physics] Constructor of a wheel constraint: all directions at rest and the usual limits of the suspension.
// NAME: hkWheelConstraintData_ctor

struct hkVector4 {
    float x, y, z, w;
    __forceinline void setZero4() {
        x = 0.0f; y = 0.0f; z = 0.0f; w = 0.0f;
    }
    __forceinline void setZero4Rev() {
        w = 0.0f; z = 0.0f; y = 0.0f; x = 0.0f;
    }
    __forceinline float& operator()(int i) {
        return (&x)[i];
    }
};

struct hkRotation {
    hkVector4 col0;
    hkVector4 col1;
    hkVector4 col2;
    __forceinline void setIdentity() {
        col0.setZero4();
        col1.setZero4();
        col2.setZero4();
        col0(0) = 1.0f;
        col1(1) = 1.0f;
        col2(2) = 1.0f;
    }
};

struct hkTransform {
    hkRotation m_rotation;
    hkVector4 m_translation;
    __forceinline void setIdentity() {
        m_rotation.setIdentity();
        m_translation.setZero4Rev();
    }
};

struct hkBaseObject {
    virtual ~hkBaseObject() {}
};

struct hkReferencedObject : hkBaseObject {
    unsigned short m_memSizeAndFlags;
    short m_referenceCount;
    hkReferencedObject() : m_referenceCount(1) {}
};

struct hkConstraintData : hkReferencedObject {
    unsigned int m_userData;
    hkConstraintData() : m_userData(0) {}
};

struct hkWheelAtoms {
    char pad[0xc0];
    hkWheelAtoms();
};

struct hkWheelConstraintData : hkConstraintData {
    int pad0c;
    hkWheelAtoms m_atoms;
    hkRotation m_rotA;           // 0xd0
    hkRotation m_rotB;           // 0x100
    unsigned short pad130;
    unsigned char m_flag132;     // 0x132

    hkWheelConstraintData();
};

hkWheelConstraintData::hkWheelConstraintData()
    : hkConstraintData()
{
    unsigned char* p = (unsigned char*)this;
    *(float*)(p + 0xa4) = -0.5f;
    *(unsigned char*)(p + 0xa2) = 0;
    *(unsigned char*)(p + 0xae) = 0;
    *(float*)(p + 0xa8) = 0.5f;
    *(unsigned char*)(p + 0xba) = 1;
    *(unsigned char*)(p + 0xbe) = 2;
    *(float*)(p + 0xb0) = 0.0f;
    *(float*)(p + 0xb4) = 0.0f;
    m_rotA.setIdentity();
    m_rotB.setIdentity();
    ((hkTransform*)(p + 0x20))->setIdentity();
    ((hkTransform*)(p + 0x60))->setIdentity();
    m_flag132 = 0;
}
